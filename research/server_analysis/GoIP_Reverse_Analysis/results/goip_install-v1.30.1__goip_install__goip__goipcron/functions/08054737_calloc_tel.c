/* FUNCTION calloc_tel @ 08054737 */

int calloc_tel(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
              undefined4 param_7)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 local_de4 [3500];
  char *local_38;
  char *local_34;
  char *local_30;
  undefined4 *local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  
  local_24 = 0;
  iVar3 = db_num_rows(param_1);
  printf("recv1:num:%d\n",iVar3);
  memset(local_de4,0,0xdac);
  do {
    do {
      local_2c = (undefined4 *)db_fetch_row(param_1);
      if (local_2c == (undefined4 *)0x0) {
        return local_24;
      }
    } while ((local_2c[1] == 0) || (*(char *)local_2c[1] == '\0'));
    if ((local_2c[4] != 0) && (param_6 != (int *)0x0)) {
      iVar3 = atoi((char *)local_2c[4]);
      *param_6 = iVar3;
    }
    local_28 = atoi((char *)*local_2c);
    local_28 = local_28 + -1;
    local_34 = (char *)local_2c[1];
    local_20 = 0;
    uVar4 = 0xffffffff;
    pcVar5 = local_34;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    local_1c = ~uVar4 - 1;
LAB_08054b64:
  } while (local_1c <= local_20);
  local_30 = strchr(local_34,0x2c);
  if (local_30 != (char *)0x0) {
    *local_30 = '\0';
    local_20 = local_20 + 1;
  }
  if (*(int *)(local_28 * 4 + param_3) == 0) {
LAB_0805488f:
    if (*local_34 == '+') goto LAB_08054924;
    uVar4 = 0xffffffff;
    pcVar5 = local_34;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    local_38 = calloc(1,*(int *)(local_28 * 4 + param_2) + ~uVar4);
    sprintf(local_38,"%s%s",*(undefined4 *)(local_28 * 4 + param_4),local_34);
    printf("intertel:%s\n",local_38);
  }
  else {
    iVar3 = strncmp(local_34,*(char **)(local_28 * 4 + param_5),*(size_t *)(local_28 * 4 + param_3))
    ;
    if (iVar3 != 0) goto LAB_0805488f;
LAB_08054924:
    printf("localtel:%d,%s\n",*(int *)(local_28 * 4 + param_3),*(char **)(local_28 * 4 + param_5));
    local_38 = strdup(local_34);
  }
  uVar4 = 0xffffffff;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *local_34;
    local_34 = local_34 + 1;
  } while (cVar1 != '\0');
  local_20 = (~uVar4 - 1) + local_20;
  local_34 = (char *)(local_2c[1] + local_20);
  if (*(int *)(local_28 * 4 + telhead) != 0) {
    iVar3 = strcmp(*(char **)(*(int *)(local_28 * 4 + telhead) + 8),local_38);
    if (iVar3 == 0) {
      free(local_38);
      goto LAB_08054b64;
    }
  }
  local_24 = local_24 + 1;
  teltmp = calloc(1,0x18);
  teltmp[2] = local_38;
  puVar2 = teltmp;
  iVar3 = atoi((char *)local_2c[2]);
  puVar2[5] = iVar3;
  puVar2 = teltmp;
  iVar3 = atoi((char *)local_2c[3]);
  puVar2[4] = iVar3;
  db_query("INSERT INTO sends (messageid,userid,telnum,recvid,recvlev,provider,total) VALUES (%d,%d,\'%s\',%s,%s,%s,%d)"
           ,sendid,userid,local_38,local_2c[2],local_2c[3],*local_2c,param_7);
  local_18 = db_query_store_result("SELECT LAST_INSERT_ID()");
  local_14 = (undefined4 *)db_fetch_row(local_18);
  puVar2 = teltmp;
  iVar3 = atoi((char *)*local_14);
  puVar2[3] = iVar3;
  db_free_result(local_18);
  local_24 = local_24 + 1;
  if (*(int *)(local_28 * 4 + telhead) == 0) {
    *(undefined4 **)(local_28 * 4 + telhead) = teltmp;
  }
  else {
    *teltmp = *(undefined4 *)(local_28 * 4 + telhead);
    *(undefined4 **)(local_28 * 4 + telhead) = teltmp;
  }
  if ((local_2c[5] != 0) && (*(char *)local_2c[5] != '\0')) {
    iVar3 = atoi((char *)local_2c[5]);
    recharge_sms_start(iVar3);
  }
  goto LAB_08054b64;
}



