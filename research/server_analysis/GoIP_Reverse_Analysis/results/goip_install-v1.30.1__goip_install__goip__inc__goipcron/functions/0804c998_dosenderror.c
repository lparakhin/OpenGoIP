/* FUNCTION dosenderror @ 0804c998 */

undefined4 dosenderror(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  char local_dc8 [3500];
  int local_1c;
  char *local_18;
  undefined4 *local_14;
  int local_10;
  
  memset(local_dc8,0,0xdac);
  local_18 = *(char **)(param_1 + 0xc0);
  do {
    cVar1 = *local_18;
    local_18 = local_18 + 1;
  } while (cVar1 != ' ');
  printf("dosenderror:%d:%s\n",*(int *)(param_1 + 0xa8),local_18);
  iVar2 = *(int *)(param_1 + 0xa8);
  iVar3 = atoi(local_18);
  if (iVar2 == iVar3) {
    local_14 = calloc(1,8);
    local_14[1] = param_1;
    *local_14 = *(undefined4 *)(*(int *)(param_1 + 0xa4) + 4);
    *(undefined4 **)(*(int *)(param_1 + 0xa4) + 4) = local_14;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(char **)(param_1 + 0xb0) = "ERRORSEND";
    for (; (*local_18 != ':' && (*local_18 != '\0')); local_18 = local_18 + 1) {
    }
    if (*local_18 == ':') {
      local_18 = local_18 + 1;
      local_1c = atoi(local_18);
      sprintf(local_dc8,"update sends set goipid=%d,error_no=%d where id=%d and messageid=%d",
              *(int *)(param_1 + 4),local_1c,*(int *)(param_1 + 0xa8),sendid);
      uVar5 = 0xffffffff;
      pcVar6 = local_dc8;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      local_10 = mysql_real_query(mysql,local_dc8,~uVar5 - 1);
      if (local_10 == 0) {
        printf(&DAT_0805b8d0,local_dc8);
      }
      else {
        uVar4 = mysql_error(mysql);
        printf(&DAT_0805b8b0,uVar4);
      }
      sms_recharge_return_check(sendid,0);
    }
    dosendtimeout(param_1);
  }
  return 0;
}



