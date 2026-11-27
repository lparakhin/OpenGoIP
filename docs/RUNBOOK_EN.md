# Launch, backup and operational transition

## Local launch

Requires Python3.11+; no third-party Python packages. Linux uses the system database of time zones IANA. A system without it will require a base tzdata installed, otherwise the timezone will not pass.

From the root of the project:

```bash
python3 server.py --init-admin admin
python3 server.py
```

The first command requests a new password interactively; there is no default password. The server is available on http://127.0.0.1:8080 by default. SQLite is created in data/portal.db. The archive does not include test databases and QA. accounts.

For another OBD/port:

```bash
python3 server.py --db data/lab.db --init-admin admin
python3 server.py --db data/lab.db --port 8085
```

Do not pass the password itself with the command line argument. For an automated test bench init-admin, it supports --password-env NAME:, which is the name of a predefined variable, not its value.

## First-use scenario

1. Log in with the created account.
2. Create groups when necessary.
3. In gateway GoIP, add a model, firmware, and the number of channels.
4. In SIM Bank, add the bank and the number of slots.
5. In Line GoIP, replace the temporary Wire ID with the actual profile/device identifier.
6. Create SIM and link the recording to a physical slot.
7. Create desired binding and verify unknown/waiting_adapter. status
8. Create SMS/USSD job; make sure the result is not shown as sent without an adapter.
9. Create operator/viewer and check the role limits.
10. Export the catalog and execute backup DB separately.

## Container test bench

Dockerfile and compose.yaml are examples not tested by running in the current environment.

```bash
docker compose build
docker compose run --rm portal python3 server.py --init-admin admin
docker compose up -d
```

The port is published only on host loopback; the data is in the named volume.. Do not use `down -v` if you want to keep the database. Container is a variant of the same server development, not a separate production- certification.

## Backup

```bash
python3 tools/backup.py data/portal.db backups/portal-2026-11-08.db
```

The script uses SQLite backup API, checks integrity_check and foreign keys, creates a copy with 0600 rights, and does not overwrite an existing file. This is a complete copy of the current database, including users and sessions. JSON export in portal contains only a catalogue and does not replace backup..

Restore: stop process portal, save the current database together with WAL/SHM, check backup, put a copy in the work path, delete the previous WAL/SHM only after saving, recall the stored session rows on the restored database and start the server. Check the entrance, counts, FK and queued/unknown jobs. The restore endpoint is not yet available.

## Service and TLS

`goip-portal.service` – Template for existing system account goip, directory /opt/goip-platform and state directory /var/lib/goip-platform. `nginx.example.conf` is an example of a separate domain and a certificate already received. It does not change the current BookStack/Traccar configuration.

For HTTPS front run portal with -secure-cookie; Host is transmitted unchanged. The development server itself is not a TLS- Terminator. External raw UDP/TCP endpoints hardware adapters are missing and compose. are not open.

Background documentation:

- https://nginx.org/en/docs/http/ngx_http_proxy_module.html
- https://www.freedesktop.org/software/systemd/man/latest/systemd.exec.html

## Before the operational release

- Move HTTP runtime to an approved operational server/ASGI, saving API and business invariants.
- Add migration runner and target jobs/attempts/outbox/scopes.
- Connect and check SIM/SMS/RADMIN adapters.
- Add a limited secret storage and a content retention policy.
- Check authenticated browser workflows, recovery and load.
- Check individual origins devices and user web sessions.
- Check backup/restore on another copy.

Keep real dispatch disabled until the corresponding capability profile passes hardware acceptance.
