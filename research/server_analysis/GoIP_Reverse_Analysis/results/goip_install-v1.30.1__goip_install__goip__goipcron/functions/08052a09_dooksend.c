/* FUNCTION dooksend @ 08052a09 */

undefined4 dooksend(int param_1)

{
  char cVar1;
  int iVar2;
  int local_10;
  char *local_8;
  
  local_10 = -1;
  puts("dooksend");
  local_8 = *(char **)(param_1 + 0xc0);
  do {
    cVar1 = *local_8;
    local_8 = local_8 + 1;
  } while (cVar1 != ' ');
  iVar2 = atoi(local_8);
  do {
    cVar1 = *local_8;
    local_8 = local_8 + 1;
  } while (cVar1 != ' ');
  if (*local_8 != '\n') {
    local_10 = atoi(local_8);
  }
  db_query("update sends set `over`=1,goipid=%d,sms_no=%d where id=%d and messageid=%d",
           *(undefined4 *)(param_1 + 4),local_10,iVar2,sendid);
  WriteToLog("send sms ok:%d",iVar2);
  send_json(&DAT_0805b54f,iVar2);
  sms_recharge_return_check(sendid,1);
  if (*(int *)(param_1 + 0xa8) == iVar2) {
    free_telstr(*(undefined4 *)(param_1 + 0xa4));
    iVar2 = telpop(param_1,sms_count);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0xb4) = 4;
      dolastsend(param_1);
    }
    else {
      *(undefined **)(param_1 + 0xb0) = &DAT_0805c266;
      *(undefined **)(param_1 + 200) = &isok;
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
  }
  return 0;
}



