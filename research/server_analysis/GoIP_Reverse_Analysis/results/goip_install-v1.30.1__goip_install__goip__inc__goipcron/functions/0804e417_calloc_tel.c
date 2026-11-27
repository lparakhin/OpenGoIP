/* FUNCTION calloc_tel @ 0804e417 */

int calloc_tel(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
              int param_7)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  char local_dec [3500];
  char *local_40;
  char *local_3c;
  char *local_38;
  undefined4 local_34;
  undefined4 *local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  
  local_28 = 0;
  local_34 = mysql_store_result(param_1);
  iVar3 = mysql_num_rows(local_34);
  printf("recv1:num:%d\n",iVar3);
  memset(local_dec,0,0xdac);
  do {
    do {
      local_30 = (undefined4 *)mysql_fetch_row(local_34);
      if (local_30 == (undefined4 *)0x0) {
        mysql_free_result(local_34);
        return local_28;
      }
    } while ((local_30[1] == 0) || (*(char *)local_30[1] == '\0'));
    if ((local_30[4] != 0) && (param_6 != (int *)0x0)) {
      iVar3 = atoi((char *)local_30[4]);
      *param_6 = iVar3;
    }
    local_2c = atoi((char *)*local_30);
    local_2c = local_2c + -1;
    local_3c = (char *)local_30[1];
    local_20 = 0;
    uVar5 = 0xffffffff;
    pcVar6 = local_3c;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    local_1c = ~uVar5 - 1;
LAB_0804e8df:
  } while (local_1c <= local_20);
  local_38 = strchr(local_3c,0x2c);
  if (local_38 != (char *)0x0) {
    *local_38 = '\0';
    local_20 = local_20 + 1;
  }
  if (*(int *)(local_2c * 4 + param_3) == 0) {
LAB_0804e57d:
    if (*local_3c == '+') goto LAB_0804e612;
    uVar5 = 0xffffffff;
    pcVar6 = local_3c;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    local_40 = calloc(1,*(int *)(local_2c * 4 + param_2) + ~uVar5);
    sprintf(local_40,"%s%s",*(undefined4 *)(local_2c * 4 + param_4),local_3c);
    printf("intertel:%s\n",local_40);
  }
  else {
    iVar3 = strncmp(local_3c,*(char **)(local_2c * 4 + param_5),*(size_t *)(local_2c * 4 + param_3))
    ;
    if (iVar3 != 0) goto LAB_0804e57d;
LAB_0804e612:
    printf("localtel:%d,%s\n",*(int *)(local_2c * 4 + param_3),*(char **)(local_2c * 4 + param_5));
    local_40 = strdup(local_3c);
  }
  uVar5 = 0xffffffff;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *local_3c;
    local_3c = local_3c + 1;
  } while (cVar1 != '\0');
  local_20 = (~uVar5 - 1) + local_20;
  local_3c = (char *)(local_30[1] + local_20);
  if (*(int *)(local_2c * 4 + telhead) != 0) {
    iVar3 = strcmp(*(char **)(*(int *)(local_2c * 4 + telhead) + 8),local_40);
    if (iVar3 == 0) {
      free(local_40);
      goto LAB_0804e8df;
    }
  }
  local_28 = local_28 + 1;
  teltmp = calloc(1,0x18);
  teltmp[2] = local_40;
  puVar2 = teltmp;
  iVar3 = atoi((char *)local_30[2]);
  puVar2[5] = iVar3;
  puVar2 = teltmp;
  iVar3 = atoi((char *)local_30[3]);
  puVar2[4] = iVar3;
  sprintf(local_dec,
          "INSERT INTO sends (messageid,userid,telnum,recvid,recvlev,provider,total) VALUES (%d,%d,\'%s\',%s,%s,%s,%d)"
          ,sendid,userid,local_40,(char *)local_30[2],(char *)local_30[3],(char *)*local_30,param_7)
  ;
  uVar5 = 0xffffffff;
  pcVar6 = local_dec;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  local_24 = mysql_real_query(param_1,local_dec,~uVar5 - 1);
  if (local_24 == 0) {
    printf(&DAT_0805c642,local_dec);
  }
  else {
    uVar4 = mysql_error(param_1);
    printf(&DAT_0805b8b0,uVar4);
  }
  memset(local_dec,0,0xdac);
  mysql_real_query(param_1,"SELECT LAST_INSERT_ID()",0x17);
  local_18 = mysql_store_result(param_1);
  local_14 = (undefined4 *)mysql_fetch_row(local_18);
  puVar2 = teltmp;
  iVar3 = atoi((char *)*local_14);
  puVar2[3] = iVar3;
  mysql_free_result(local_18);
  local_28 = local_28 + 1;
  if (*(int *)(local_2c * 4 + telhead) == 0) {
    *(undefined4 **)(local_2c * 4 + telhead) = teltmp;
  }
  else {
    *teltmp = *(undefined4 *)(local_2c * 4 + telhead);
    *(undefined4 **)(local_2c * 4 + telhead) = teltmp;
  }
  goto LAB_0804e8df;
}



