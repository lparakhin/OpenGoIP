from concurrent.futures import ThreadPoolExecutor
from threading import Event
from time import time
from unittest.mock import patch

from goipcontrol.database import Connection, migrate
from portal import auth
from portal.db import password_hash
from portal.resources import APIError

from test_foundation import PostgresCase


PASSWORD = 'Local-Test-Password!'


class LoginThrottleTests(PostgresCase):
    def sign_in(self, username, password, ip):
        with Connection(self.settings) as db:
            return auth.sign_in(db, {'username': username, 'password': password}, ip)

    def reject(self, username, ip, status, password='wrong'):
        with self.assertRaises(APIError) as failure:
            self.sign_in(username, password, ip)
        self.assertEqual(failure.exception.status, status)
        return failure.exception

    def test_password_check_and_session_insert_do_not_need_the_shared_write_lock(self):
        migrate(self.settings)
        self.seed_user()
        entered, release = Event(), Event()
        verify = auth.password_verify

        def verify_after_release(password, record):
            entered.set()
            if not release.wait(5):
                raise TimeoutError('The test did not release password verification')
            return verify(password, record)

        with ThreadPoolExecutor(max_workers=1) as pool, Connection(self.settings) as holder:
            for _ in range(4):
                holder.execute('INSERT INTO login_failures VALUES (?,?)', ('192.0.2.1', time()))
            with holder.write_transaction(), patch.object(auth, 'password_verify', side_effect=verify_after_release) as check:
                pending = pool.submit(self.sign_in, 'admin', PASSWORD, '192.0.2.1')
                try:
                    self.assertTrue(entered.wait(2), 'Sign-in waited for the global write lock')
                    self.reject('admin', '192.0.2.2', 429)
                    self.reject('another-user', '192.0.2.1', 429)
                    self.assertEqual(check.call_count, 1)
                finally:
                    release.set()
                logged_in, _, _ = pending.result(timeout=3)
                self.assertEqual(logged_in['username'], 'admin')
        with Connection(self.settings) as db:
            self.assertEqual(db.execute('SELECT COUNT(*) AS count FROM sessions').fetchone()['count'], 1)
            self.assertIsNotNone(db.execute("SELECT id FROM audit WHERE action='user.login'").fetchone())

    def test_username_backoff_and_dummy_password_check_across_sources(self):
        migrate(self.settings)
        self.seed_user()
        now = time()
        with (
            patch.object(auth, 'time', side_effect=lambda: now),
            patch.object(auth, 'password_verify', wraps=auth.password_verify) as verify,
        ):
            for attempt in range(1, 6):
                known = self.reject('admin', f'192.0.2.{attempt}', 401)
                unknown = self.reject('missing', f'198.51.100.{attempt}', 401)
                self.assertEqual(known.message, unknown.message)
            self.assertEqual(verify.call_count, 10)
            self.assertNotEqual(verify.call_args_list[-2].args[1], auth.DUMMY_PASSWORD_HASH)
            self.assertEqual(verify.call_args.args[1], auth.DUMMY_PASSWORD_HASH)
            for username in ('admin', 'missing'):
                limit = self.reject(username, '203.0.113.1', 429, PASSWORD)
                self.assertEqual(limit.retry_after, 60)
            self.assertEqual(verify.call_count, 10)
            now += 60
            self.reject('admin', '203.0.113.2', 401)
            limit = self.reject('admin', '203.0.113.3', 429, PASSWORD)
            self.assertEqual(limit.retry_after, 120)
            now += 120
            self.sign_in('admin', PASSWORD, '203.0.113.3')
            self.reject('admin', '203.0.113.4', 401)

    def test_upgrade_preserves_active_ip_failures(self):
        migrate(self.settings, target=46)
        self.seed_user()
        now = time()
        with Connection(self.settings) as db:
            for _ in range(5):
                db.execute('INSERT INTO login_failures VALUES (?,?)', ('192.0.2.5', now))
        migrate(self.settings)
        with patch.object(auth, 'time', side_effect=lambda: now), patch.object(auth, 'password_verify') as verify:
            limited = self.reject('admin', '192.0.2.5', 429)
            self.assertEqual(limited.retry_after, 60)
            verify.assert_not_called()
        self.sign_in('admin', PASSWORD, '192.0.2.6')

    def test_recognized_admin_can_sign_in_from_same_nat_during_account_backoff(self):
        migrate(self.settings)
        user_id = self.seed_user()
        valid = {'username': 'admin', 'password': PASSWORD}
        wrong = {'username': 'admin', 'password': 'wrong'}
        url = '/api/v1/login'
        with self.client() as admin, self.client() as unknown:
            login = admin.post(url, json=valid)
            self.assertEqual(login.status_code, 200)
            known_cookie, = [cookie for cookie in login.headers.get_list('set-cookie')
                             if cookie.startswith(auth.KNOWN_BROWSER_COOKIE + '=')]
            for flag in ('Path=/api/v1/login', 'HttpOnly', 'Secure', 'SameSite=Strict'):
                self.assertIn(flag, known_cookie)
            browser = admin.cookies[auth.KNOWN_BROWSER_COOKIE]
            self.assertEqual(admin.post('/api/v1/logout', headers={'X-CSRF-Token': login.json()['csrf']}).status_code, 200)
            self.assertEqual(admin.get('/api/v1/me').status_code, 401)
            for _ in range(5):
                self.assertEqual(unknown.post(url, json=wrong).status_code, 401)
            self.assertEqual(unknown.post(url, json=valid).status_code, 429)
            expires, nonce, signature = browser.split('.')
            forged = f'{expires}.{nonce}.{"1" if signature.startswith("0") else "0"}{signature[1:]}'
            self.assertEqual(unknown.post(url, json=valid, headers={'Cookie': f'{auth.KNOWN_BROWSER_COOKIE}={forged}'}).status_code,
                             429)
            self.assertEqual(admin.post(url, json=wrong).status_code, 401)
            self.assertEqual(admin.post(url, json=valid).status_code, 200)
            self.assertEqual(unknown.post(url, json=valid).status_code, 429)
            event, = [item for item in admin.get('/api/v1/audit').json()['items']
                      if item['action'] == 'user.login_throttled']
            self.assertEqual(event['entity_id'], user_id)
            self.assertIn('Sign-in for admin', event['detail'])
            self.assertIn('60 seconds', event['detail'])
            replacement = 'Local-New-Admin-Password!'
            with Connection(self.settings) as db:
                db.execute('UPDATE users SET password=? WHERE id=?', (password_hash(replacement), user_id))
            self.assertEqual(admin.post(url, json={**valid, 'password': replacement}).status_code, 429)

    def test_disabled_account_cannot_finish_a_verified_login(self):
        migrate(self.settings)
        ident = self.seed_user()
        entered, release = Event(), Event()
        verify = auth.password_verify

        def verify_after_release(password, record):
            entered.set()
            if not release.wait(5):
                raise TimeoutError('The test did not release password verification')
            return verify(password, record)

        with ThreadPoolExecutor(max_workers=1) as pool, Connection(self.settings) as db:
            with patch.object(auth, 'password_verify', side_effect=verify_after_release):
                pending = pool.submit(self.sign_in, 'admin', PASSWORD, '192.0.2.1')
                try:
                    self.assertTrue(entered.wait(2))
                    db.execute('UPDATE users SET enabled=0 WHERE id=?', (ident,))
                finally:
                    release.set()
                with self.assertRaises(APIError) as failure:
                    pending.result(timeout=3)
                self.assertEqual(failure.exception.status, 401)
            self.assertIsNone(db.execute('SELECT token_hash FROM sessions').fetchone())
