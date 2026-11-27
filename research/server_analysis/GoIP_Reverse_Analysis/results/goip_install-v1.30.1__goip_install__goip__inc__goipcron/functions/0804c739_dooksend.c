/* FUNCTION dooksend @ 0804c739 */

undefined4 dooksend(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char local_dc4 [3500];
  int local_18;
  int local_14;
  char *local_10;
  int local_c;
  
  local_18 = -1;
  puts("dooksend");
  memset(local_dc4,0,0xdac);
  local_10 = *(char **)(param_1 + 0xc0);
  do {
    cVar1 = *local_10;
    local_10 = local_10 + 1;
  } while (cVar1 != ' ');
  local_14 = atoi(local_10);
  do {
    cVar1 = *local_10;
    local_10 = local_10 + 1;
  } while (cVar1 != ' ');
  if (*local_10 != '\n') {
    local_18 = atoi(local_10);
  }
  sprintf(local_dc4,"update sends set over=1,goipid=%d,sms_no=%d where id=%d and messageid=%d",
          *(int *)(param_1 + 4),local_18,local_14,sendid);
  uVar4 = 0xffffffff;
  pcVar5 = local_dc4;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  local_c = mysql_real_query(mysql,local_dc4,~uVar4 - 1);
  if (local_c == 0) {
    printf(&DAT_0805b8d0,local_dc4);
  }
  else {
    uVar2 = mysql_error(mysql);
    printf(&DAT_0805b8b0,uVar2);
  }
  sms_recharge_return_check(sendid,1);
  if (*(int *)(param_1 + 0xa8) == local_14) {
    free_telstr(*(undefined4 *)(param_1 + 0xa4));
    iVar3 = telpop(param_1,sms_count);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0xb4) = 4;
      dolastsend(param_1);
    }
    else {
      *(undefined **)(param_1 + 0xb0) = &DAT_0805c30a;
      *(undefined **)(param_1 + 200) = &isok;
      *(undefined4 *)(param_1 + 0xc4) = 0;
    }
  }
  return 0;
}



