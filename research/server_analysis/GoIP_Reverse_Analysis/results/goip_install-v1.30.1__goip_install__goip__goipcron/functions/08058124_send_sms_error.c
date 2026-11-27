/* FUNCTION send_sms_error @ 08058124 */

void send_sms_error(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)param_1[5];
  dlog("send_sms_error","send_sms.c",0x19,"start");
  if (puVar1[7] == 0) {
    puVar1[7] = *param_1;
    puVar1[9] = param_2;
    uVar2 = *puVar1;
    iVar3 = send_sms_start_by_tel(puVar1);
    if (iVar3 < 0) {
      db_query("update sends set sending_line=0 where id=%d",uVar2);
    }
  }
  else if (puVar1[8] == 0) {
    puVar1[8] = *param_1;
    puVar1[9] = param_2;
    uVar2 = *puVar1;
    iVar3 = send_sms_start_by_tel(puVar1);
    if (iVar3 < 0) {
      db_query("update sends set sending_line=0 where id=%d",uVar2);
    }
  }
  else {
    tel_list_delete(param_1[5],param_2,0);
    sms_recharge_return_check(param_1[4],0);
  }
  send_sms_start_by_line(param_1,1);
  return;
}



