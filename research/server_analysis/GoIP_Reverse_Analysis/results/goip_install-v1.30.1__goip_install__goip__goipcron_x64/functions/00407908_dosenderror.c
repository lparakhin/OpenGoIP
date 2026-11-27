/* FUNCTION dosenderror @ 00407908 */

undefined8 dosenderror(long param_1)

{
  char *param2;
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  char *local_20;
  
  local_20 = *(char **)(param_1 + 0xe0);
  do {
    param2 = local_20 + 1;
    cVar1 = *local_20;
    local_20 = param2;
  } while (cVar1 != ' ');
  printf("dosenderror:%d:%s\n",*(int *)(param_1 + 0xb8),param2);
  iVar3 = *(int *)(param_1 + 0xb8);
  iVar2 = atoi(param2);
  if (iVar3 == iVar2) {
    puVar4 = calloc(1,0x10);
    puVar4[1] = param_1;
    *puVar4 = *(undefined8 *)(*(long *)(param_1 + 0xb0) + 8);
    *(undefined8 **)(*(long *)(param_1 + 0xb0) + 8) = puVar4;
    *(undefined4 *)(param_1 + 200) = 0;
    *(char **)(param_1 + 0xc0) = "ERRORSEND";
    for (; (*local_20 != ':' && (*local_20 != '\0')); local_20 = local_20 + 1) {
    }
    if (*local_20 == ':') {
      iVar3 = atoi(local_20 + 1);
      db_query("update sends set goipid=%d,error_no=%d where id=%d and messageid=%d",
               *(undefined4 *)(param_1 + 8),iVar3,*(undefined4 *)(param_1 + 0xb8),sendid);
      send_json(&DAT_00413494,*(undefined4 *)(param_1 + 0xb8));
      sms_recharge_return_check(sendid,0);
    }
    dosendtimeout(param_1);
  }
  return 0;
}



