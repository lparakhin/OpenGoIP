"""Пассивный разбор UDP payload из файлов. Сетевые соединения не создаются."""
import argparse
import hashlib
import hmac
import json
from pathlib import Path
import struct

DEVICE_MAGIC = 0x43215678
MANAGER_MAGIC = 0x56781234
DEVICE_COMMANDS = {0:'data',1:'keep_alive',3:'keep_alive_variant',10:'sim_state',11:'sim_state',20:'call_state',21:'call_state',30:'module_login_state',31:'module_login_state',70:'call_limit',71:'module_log',72:'module_imei',73:'sms_client_id',74:'module_imsi',75:'sms_limit',76:'sim_imsi',77:'sim_iccid',80:'limit_time_query',90:'binding_state_unbound',91:'binding_state',93:'device_enable',100:'network_check_ack',101:'keep_alive_no_binding',202:'single_port_check'}
MANAGER_COMMANDS = {1:'device_add',2:'device_delete',3:'schedule_update',4:'keep_alive',5:'startup',6:'initialization_end',7:'machine_reboot',8:'module_reboot',10:'binding_report',11:'device_online',12:'device_offline',40:'enable',41:'disable',50:'binding_request',71:'network_check',73:'reset_limit',74:'activate',75:'imei_imsi_info',80:'sim_period',81:'schedule_control',90:'check_running',91:'logs',131:'auto_dial'}

def decode(data: bytes, manager_layout='aligned'):
    if len(data)<4: raise ValueError('Нужно не менее 4 байт')
    magic,=struct.unpack_from('<I',data)
    if magic==MANAGER_MAGIC:
        if len(data)<8: raise ValueError('Неполный заголовок manager')
        result={'protocol':'manager','magic':hex(magic),'command':data[4], 'command_name':MANAGER_COMMANDS.get(data[4],'unknown'),'length':len(data),'layout':manager_layout}
        # Интерфейс PHP содержит и текстовые служебные команды.
        if data[4:10]==b'reboot' or data[4:15]==b'auto_update':
            result['text_command']=data[4:].decode('ascii',errors='replace'); return result
        offset=8 if manager_layout=='aligned' else 5
        result['body_hex']=data[offset:].hex()
        if data[4] in (10,50) and len(data)>=offset+8:
            result['sim_id'], result['line_id']=struct.unpack_from('<II',data,offset)
        return result
    if magic==DEVICE_MAGIC:
        if len(data)<12: raise ValueError('Неполный заголовок устройства')
        device_id,=struct.unpack_from('<I',data,4)
        result={'protocol':'device','magic':hex(magic),'device_id':device_id,'command':data[8],'command_name':DEVICE_COMMANDS.get(data[8],'unknown'),'reserved_9':data[9],'device_type':data[10],'reserved_11':data[11],'length':len(data)}
        # Не все server->device команды содержат sequence и MD5.
        if len(data)>=32:
            result['sequence_signed'],=struct.unpack_from('<i',data,12)
            result['candidate_digest_hex']=data[16:32].hex()
            result['body_hex']=data[32:].hex()
            result['digest_layout']='candidate; requires direction and command context'
        else: result['body_hex']=data[12:].hex()
        return result
    raise ValueError('Неизвестный magic: шифрованный пакет или другой протокол')

def verify_device_digest(data: bytes, key: bytes):
    if len(data)<32 or struct.unpack_from('<I',data)[0]!=DEVICE_MAGIC:
        raise ValueError('Ожидается нормализованный подписанный пакет устройства')
    device_id,=struct.unpack_from('<I',data,4)
    seq,=struct.unpack_from('<i',data,12)
    material=key+b'%d%x'%(seq,device_id)
    if b'\0' in key or len(material)>=64:
        raise ValueError('C-строка ключа или длинный snprintf требует отдельной проверки')
    return hmac.compare_digest(hashlib.md5(material).digest(),data[16:32])

def main():
    p=argparse.ArgumentParser(description=__doc__)
    p.add_argument('payload',type=Path);p.add_argument('--hex',action='store_true');p.add_argument('--manager-layout',choices=['aligned','packed'],default='aligned')
    a=p.parse_args();data=a.payload.read_bytes()
    if a.hex:data=bytes.fromhex(data.decode())
    print(json.dumps(decode(data,a.manager_layout),ensure_ascii=False,indent=2))
if __name__=='__main__':main()
