"""Bounded TLS transports for configured integration destinations."""

from dataclasses import dataclass
from datetime import UTC, datetime
from email.message import EmailMessage
from email.utils import format_datetime
from hashlib import sha256
from html import escape
import hmac
from http.client import HTTPSConnection, HTTPException
from ipaddress import ip_address
import json
import os
import re
import smtplib
import socket
import ssl
from urllib.parse import urlsplit

from goipcore.subscription import fields, string


REFERENCE=re.compile(r'GOIP_INTEGRATION_SECRET_[A-Z0-9_]{1,48}')
ADDRESS=re.compile(r"[A-Za-z0-9][A-Za-z0-9.!#$%&'*+/=?^_`{|}~-]{0,63}@[A-Za-z0-9][A-Za-z0-9.-]{0,250}\.[A-Za-z]{2,24}")
HOST=re.compile(r'[A-Za-z0-9](?:[A-Za-z0-9.-]{0,251}[A-Za-z0-9])?')
TIMEOUT=10


@dataclass(frozen=True)
class Result:
    code: int | None = None
    retry_after: int | None = None
    provider_ref: str | None = None
    uncertain: bool = False


def secret_ref(value):
    if not isinstance(value,str) or not REFERENCE.fullmatch(value):
        raise ValueError('Use a configured integration secret reference')
    return value


def secret(value):
    material=os.environ.get(secret_ref(value))
    if not material or len(material)>12000:
        raise ValueError('An integration secret is unavailable')
    return material


def address(value):
    if not isinstance(value,str) or len(value)>254 or not ADDRESS.fullmatch(value) or '..' in value or '@.' in value:
        raise ValueError('Use one ASCII email address')
    local,domain=value.rsplit('@',1)
    return local+'@'+domain.lower()


def url_target(value):
    if not isinstance(value,str) or len(value)>1024 or not value.isascii() or any(c.isspace() or ord(c)<33 for c in value) or '\\' in value:
        raise ValueError('Use an HTTPS destination')
    parts=urlsplit(value)
    host=parts.hostname
    if (parts.scheme!='https' or not host or not HOST.fullmatch(host) or '.' not in host or
            parts.username is not None or parts.password is not None or parts.fragment or parts.port not in (None,443)):
        raise ValueError('Use an HTTPS destination without credentials, fragments, or a custom port')
    try:
        ip_address(host)
    except ValueError:
        pass
    else:
        raise ValueError('Use a public DNS name for the destination')
    if host.endswith(('.localhost','.local','.internal','.home','.test')) or '..' in host:
        raise ValueError('Use a public DNS name for the destination')
    return host,(parts.path or '/')+('?' + parts.query if parts.query else '')


def public_pin(host,port,resolve=None):
    records=(resolve or socket.getaddrinfo)(host,port,type=socket.SOCK_STREAM)
    if not records:
        raise ValueError('The destination has no usable DNS result')
    pins=[]
    for family,_,_,_,target in records:
        if family not in (socket.AF_INET,socket.AF_INET6) or '%' in target[0]:
            raise ValueError('The destination resolves outside the public Internet')
        parsed=ip_address(target[0])
        if (not parsed.is_global or parsed.is_multicast or parsed.is_reserved or parsed.is_loopback or
                parsed.is_link_local or getattr(parsed,'ipv4_mapped',None) is not None or
                getattr(parsed,'sixtofour',None) is not None or getattr(parsed,'teredo',None) is not None):
            raise ValueError('The destination resolves outside the public Internet')
        pins.append(str(parsed))
    return pins[0]


def tls_context():
    context=ssl.create_default_context()
    context.minimum_version=ssl.TLSVersion.TLSv1_2
    return context


class PinnedHTTPS(HTTPSConnection):
    def connect(self):
        pin=public_pin(self.host,self.port)
        raw=socket.create_connection((pin,self.port),self.timeout)
        try:
            self.sock=self._context.wrap_socket(raw,server_hostname=self.host)
        except BaseException:
            raw.close()
            raise


def delay(header):
    if isinstance(header,str) and header.isascii() and header.isdecimal() and len(header)<=8:
        return min(int(header),3600)
    if type(header) is int and header>=0:
        return min(header,3600)
    return None


def http_post(host,path,payload,headers,*,read_body=False):
    conn=PinnedHTTPS(host,443,timeout=TIMEOUT,context=tls_context())
    try:
        try:
            conn.connect()
        except ValueError:
            return Result(403),b''
        except ssl.SSLError:
            return Result(403),b''
        except OSError:
            return Result(503),b''
        try:
            conn.request('POST',path,body=payload,headers=headers)
            answer=conn.getresponse()
            result=Result(answer.status,delay(answer.getheader('Retry-After')))
            if not read_body:
                return result, b''
            # A getUpdates page can contain 100 long Unicode messages.
            limit = 4 * 1024 * 1024 if host == 'api.telegram.org' and path.endswith('/getUpdates') else 65536
            body = answer.read(limit + 1)
            if len(body) > limit:
                return Result(uncertain=True), b''
            return result, body
        except (OSError,HTTPException):
            return Result(uncertain=True),b''
    finally:
        conn.close()


def webhook_headers(payload, event_id, delivery_id, key_id, key, now):
    stamp=str(int(now.timestamp()))
    canonical=('v1\n'+stamp+'\n'+delivery_id+'\n').encode('ascii')+payload
    return {'Content-Type':'application/json','X-GoIP-Event-ID':event_id,'X-GoIP-Delivery-ID':delivery_id,
            'X-GoIP-Timestamp':stamp,'X-GoIP-Key-ID':key_id,
            'X-GoIP-Signature':'v1='+hmac.new(key,canonical,sha256).hexdigest()}


def notification(envelope,reply):
    title={'sms.received':'Incoming SMS','job.updated':'Job update',
           'network.roaming.changed':'Roaming changed','network.roaming.policy_blocked':'Roaming policy alert'}.get(
               envelope['event_type'],envelope['event_type'].replace('.',' ').capitalize())
    lines=[title,'Reference: '+envelope['event_id'],'Observed at: '+envelope['occurred_at']]
    if envelope['event_type'] in ('network.roaming.changed', 'network.roaming.policy_blocked'):
        code = envelope['data'].get('serving_plmn') or ''
        if re.fullmatch(r'[0-9]{5,6}', code):
            name = ' '.join((envelope['data'].get('serving_operator') or '').split())
            lines.append(f'Serving network (MCC/MNC): {code[:3]}/{code[3:]} {name}'.rstrip())
    state=envelope['data'].get('status') or envelope['data'].get('state')
    if state:
        lines.append('State: '+state.replace('_',' '))
    if reply:
        lines.append('Reply reference: '+reply)
        lines.append('Use the reply reference to prepare an SMS draft. Confirm the draft in the portal.')
    return title,'\n'.join(lines)


class PinnedSMTP(smtplib.SMTP):
    def _get_socket(self,host,port,timeout):
        return socket.create_connection((public_pin(host,port),port),timeout)


class PinnedSMTPS(smtplib.SMTP_SSL):
    def _get_socket(self,host,port,timeout):
        stream=socket.create_connection((public_pin(host,port),port),timeout)
        try:
            return self.context.wrap_socket(stream,server_hostname=host)
        except BaseException:
            stream.close()
            raise


def smtp_send(identity,recipient,envelope,reply):
    try:
        profile=json.loads(identity)
        host=profile['host']
        if not isinstance(host,str) or not HOST.fullmatch(host) or '.' not in host:
            raise ValueError
        mode=profile['mode']
        if mode not in ('tls','starttls') or not profile['username'] or not profile['password']:
            raise ValueError
        origin=address(profile['from'])
    except (KeyError,TypeError,ValueError):
        return Result(403)
    title,body=notification(envelope,reply)
    message=EmailMessage()
    message['From']=origin
    message['To']=recipient
    message['Subject']='GoIP '+title
    message['Date']=format_datetime(datetime.now(UTC))
    message['Message-ID']='<'+envelope['event_id']+'@'+origin.rsplit('@',1)[1]+'>'
    message['Auto-Submitted']='auto-generated'
    if reply:
        mailbox,domain=origin.rsplit('@',1)
        if len(mailbox)+len(reply)+6<=64:
            message['Reply-To']=mailbox+'+goip-'+reply+'@'+domain
    message.set_content(body)
    message.add_alternative('<p>'+escape(body).replace('\n','<br>')+'</p>',subtype='html')
    submitting=False
    client=None
    try:
        if mode=='tls':
            client=PinnedSMTPS(host,465,timeout=TIMEOUT,context=tls_context())
        else:
            client=PinnedSMTP(host,587,timeout=TIMEOUT)
            client.ehlo()
            client.starttls(context=tls_context())
            client.ehlo()
        client.login(profile['username'],profile['password'])
        submitting=True
        client.send_message(message)
        return Result(202)
    except smtplib.SMTPAuthenticationError:
        return Result(403)
    except (ssl.SSLError,ValueError,smtplib.SMTPNotSupportedError):
        return Result(403)
    except smtplib.SMTPRecipientsRefused as refused:
        code=next(iter(refused.recipients.values()))[0]
        return Result(503 if code<500 else 422)
    except smtplib.SMTPResponseException as error:
        return Result(503 if 400<=error.smtp_code<500 else 422)
    except (OSError,smtplib.SMTPException):
        return Result(uncertain=True) if submitting else Result(503)
    finally:
        if client:
            client.close()


TELEGRAM_TOKEN = re.compile(r'[0-9]{5,20}:[A-Za-z0-9_-]{15,100}')


def telegram_destination(destination):
    fields(destination,('chat_id',),('thread_id',))
    if not re.fullmatch(r'-?[1-9][0-9]{0,18}',string(destination['chat_id'],20)):
        raise ValueError('Select a valid Telegram chat ID')
    if 'thread_id' in destination and not re.fullmatch(r'[1-9][0-9]{0,9}',string(destination['thread_id'],10)):
        raise ValueError('Select a valid Telegram topic ID')


def deliver(channel,envelope,body,headers,reply):
    if channel.get('telegram_post') is not None:
        post=channel['telegram_post']
        return send_telegram(channel['destination'],post.token,post.text)
    try:
        credential=secret(channel['secret_ref'])
    except ValueError:
        return Result(403)
    provider=channel['provider']
    destination=channel['destination']
    if provider=='webhook':
        host,path=url_target(destination['url'])
        return http_post(host,path,body,headers)[0]
    if provider=='email':
        return smtp_send(credential,destination['address'],envelope,reply)
    _,text=notification(envelope,reply)
    return send_telegram(destination,credential,text)


def send_telegram(destination,credential,text):
    if not TELEGRAM_TOKEN.fullmatch(credential):
        return Result(403)
    data={'chat_id':destination['chat_id'],'text':text,'link_preview_options':{'is_disabled':True}}
    if 'thread_id' in destination:
        data['message_thread_id']=int(destination['thread_id'])
    result,payload=http_post('api.telegram.org','/bot'+credential+'/sendMessage',json.dumps(data).encode('utf-8'),
                             {'Content-Type':'application/json'},read_body=True)
    if result.uncertain or result.code in (403,503) and not payload:
        return result
    try:
        value=json.loads(payload)
        if result.code==200 and value.get('ok') is True and type(value['result']['message_id']) is int:
            return Result(200,provider_ref=str(value['result']['message_id']))
        code=value.get('error_code',result.code)
        if type(code) is int and 400<=code<=599:
            raw=value.get('parameters') or {}
            return Result(code,delay(raw.get('retry_after')) or result.retry_after)
    except (ValueError,TypeError,KeyError,AttributeError):
        pass
    if result.code and 400<=result.code<=599:
        return result
    return Result(uncertain=True)
