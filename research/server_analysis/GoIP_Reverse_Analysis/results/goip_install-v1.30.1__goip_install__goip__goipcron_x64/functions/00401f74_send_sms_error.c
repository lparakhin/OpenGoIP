/* FUNCTION send_sms_error @ 00401f74 */

void send_sms_error(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 6);
  dlog("send_sms_error","send_sms.c",0x19,"start");
  if (puVar2[8] == 0) {
    puVar2[8] = *param_1;
    puVar2[10] = param_2;
    uVar1 = *puVar2;
    iVar3 = send_sms_start_by_tel(puVar2);
    if (iVar3 < 0) {
      db_query("update sends set sending_line=0 where id=%d",uVar1);
    }
  }
  else if (puVar2[9] == 0) {
    puVar2[9] = *param_1;
    puVar2[10] = param_2;
    uVar1 = *puVar2;
    iVar3 = send_sms_start_by_tel(puVar2);
    if (iVar3 < 0) {
      db_query("update sends set sending_line=0 where id=%d",uVar1);
    }
  }
  else {
    tel_list_delete(*(undefined8 *)(param_1 + 6),param_2,0);
    sms_recharge_return_check(param_1[4],0);
  }
  send_sms_start_by_line(param_1,1);
  return;
}



