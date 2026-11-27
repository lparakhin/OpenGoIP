/* FUNCTION dosenderror @ 08052bd4 */

undefined4 dosenderror(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  char *local_10;
  
  local_10 = *(char **)(param_1 + 0xc0);
  do {
    cVar1 = *local_10;
    local_10 = local_10 + 1;
  } while (cVar1 != ' ');
  printf("dosenderror:%d:%s\n",*(int *)(param_1 + 0xa8),local_10);
  iVar4 = *(int *)(param_1 + 0xa8);
  iVar2 = atoi(local_10);
  if (iVar4 == iVar2) {
    puVar3 = calloc(1,8);
    puVar3[1] = param_1;
    *puVar3 = *(undefined4 *)(*(int *)(param_1 + 0xa4) + 4);
    *(undefined4 **)(*(int *)(param_1 + 0xa4) + 4) = puVar3;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(char **)(param_1 + 0xb0) = "ERRORSEND";
    for (; (*local_10 != ':' && (*local_10 != '\0')); local_10 = local_10 + 1) {
    }
    if (*local_10 == ':') {
      iVar4 = atoi(local_10 + 1);
      db_query("update sends set goipid=%d,error_no=%d where id=%d and messageid=%d",
               *(undefined4 *)(param_1 + 4),iVar4,*(undefined4 *)(param_1 + 0xa8),sendid);
      WriteToLog("send sms error:%d",*(undefined4 *)(param_1 + 0xa8));
      send_json(&DAT_0805b54f,*(undefined4 *)(param_1 + 0xa8));
      sms_recharge_return_check(sendid,0);
    }
    dosendtimeout(param_1);
  }
  return 0;
}



