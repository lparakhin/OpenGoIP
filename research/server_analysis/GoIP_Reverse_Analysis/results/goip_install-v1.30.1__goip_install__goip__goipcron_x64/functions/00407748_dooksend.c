/* FUNCTION dooksend @ 00407748 */

undefined8 dooksend(long param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *local_18;
  int local_c;
  
  local_c = -1;
  puts("dooksend");
  local_18 = *(char **)(param_1 + 0xe0);
  do {
    pcVar1 = local_18 + 1;
    cVar2 = *local_18;
    local_18 = pcVar1;
  } while (cVar2 != ' ');
  iVar3 = atoi(pcVar1);
  do {
    pcVar1 = local_18 + 1;
    cVar2 = *local_18;
    local_18 = pcVar1;
  } while (cVar2 != ' ');
  if (*pcVar1 != '\n') {
    local_c = atoi(pcVar1);
  }
  db_query("update sends set `over`=1,goipid=%d,sms_no=%d where id=%d and messageid=%d",
           *(undefined4 *)(param_1 + 8),local_c,iVar3,sendid);
  send_json(&DAT_00413494,iVar3);
  sms_recharge_return_check(sendid,1);
  if (*(int *)(param_1 + 0xb8) == iVar3) {
    free_telstr(*(undefined8 *)(param_1 + 0xb0));
    iVar3 = telpop(param_1,sms_count);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 200) = 4;
      dolastsend(param_1);
    }
    else {
      *(undefined **)(param_1 + 0xc0) = &DAT_004141de;
      *(undefined **)(param_1 + 0xf0) = &isok;
      *(undefined4 *)(param_1 + 0xe8) = 0;
    }
  }
  return 0;
}



