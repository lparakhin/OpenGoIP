/* FUNCTION calloc_tel2 @ 0804e91c */

undefined4
calloc_tel2(undefined4 param_1,char *param_2,int param_3,int param_4,int param_5,int param_6,
           int param_7)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 local_dd0;
  char local_dcc [3500];
  char *local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 *local_10;
  
  local_1c = 0;
  memset(local_dcc,0,0xdac);
  if (param_2 == (char *)0x0) {
    local_dd0 = 0xffffffff;
  }
  else {
    local_20 = strdup(param_2);
    if ((*(int *)(param_3 * 4 + telhead) != 0) &&
       (iVar3 = strcmp(*(char **)(*(int *)(param_3 * 4 + telhead) + 8),local_20), iVar3 == 0)) {
      free(local_20);
      return 0xffffffff;
    }
    teltmp = calloc(1,0x18);
    teltmp[2] = local_20;
    teltmp[5] = param_4;
    teltmp[4] = 0;
    sprintf(local_dcc,
            "INSERT INTO sends (messageid,userid,telnum,recvid,recvlev,provider,goipid,total) VALUES (%d,%d,\'%s\',%d,%d,%d,%d,%d)"
            ,sendid,userid,local_20,param_4,0,param_6,param_5,param_7);
    uVar5 = 0xffffffff;
    pcVar6 = local_dcc;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    local_18 = mysql_real_query(param_1,local_dcc,~uVar5 - 1);
    if (local_18 == 0) {
      printf(&DAT_0805c642,local_dcc);
    }
    else {
      uVar4 = mysql_error(param_1);
      printf(&DAT_0805b8b0,uVar4);
    }
    memset(local_dcc,0,0xdac);
    mysql_real_query(param_1,"SELECT LAST_INSERT_ID()",0x17);
    local_14 = mysql_store_result(param_1);
    local_10 = (undefined4 *)mysql_fetch_row(local_14);
    puVar2 = teltmp;
    iVar3 = atoi((char *)*local_10);
    puVar2[3] = iVar3;
    mysql_free_result(local_14);
    if (*(int *)(param_3 * 4 + telhead) == 0) {
      *(undefined4 **)(param_3 * 4 + telhead) = teltmp;
    }
    else {
      *teltmp = *(undefined4 *)(param_3 * 4 + telhead);
      *(undefined4 **)(param_3 * 4 + telhead) = teltmp;
    }
    local_dd0 = local_1c;
  }
  return local_dd0;
}



