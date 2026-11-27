/* FUNCTION calloc_tel @ 00409741 */

int calloc_tel(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,int *param_6,
              undefined4 param_7)

{
  undefined8 *puVar1;
  int iVar2;
  size_t sVar3;
  undefined1 local_e08 [3504];
  undefined8 *local_58;
  undefined8 local_50;
  char *local_48;
  int local_40;
  int local_3c;
  undefined8 *local_38;
  int local_30;
  int local_2c;
  char *local_28;
  char *local_20;
  
  local_2c = 0;
  iVar2 = db_num_rows(param_1);
  printf("recv1:num:%d\n",iVar2);
  memset(local_e08,0,0xdac);
  while (local_38 = (undefined8 *)db_fetch_row(param_1), local_38 != (undefined8 *)0x0) {
    if ((local_38[1] != 0) && (*(char *)local_38[1] != '\0')) {
      if ((local_38[4] != 0) && (param_6 != (int *)0x0)) {
        iVar2 = atoi((char *)local_38[4]);
        *param_6 = iVar2;
      }
      local_3c = atoi((char *)*local_38);
      local_3c = local_3c + -1;
      local_28 = (char *)local_38[1];
      local_30 = 0;
      sVar3 = strlen(local_28);
      local_40 = (int)sVar3;
      while (local_30 < local_40) {
        local_48 = strchr(local_28,0x2c);
        if (local_48 != (char *)0x0) {
          *local_48 = '\0';
          local_30 = local_30 + 1;
        }
        if (((*(int *)(param_3 + (long)local_3c * 4) == 0) ||
            (iVar2 = strncmp(local_28,*(char **)(param_5 + (long)local_3c * 8),
                             (long)*(int *)(param_3 + (long)local_3c * 4)), iVar2 != 0)) &&
           (*local_28 != '+')) {
          iVar2 = *(int *)(param_2 + (long)local_3c * 4);
          sVar3 = strlen(local_28);
          local_20 = calloc(1,sVar3 + (long)iVar2 + 1);
          sprintf(local_20,"%s%s",*(undefined8 *)(param_4 + (long)local_3c * 8),local_28);
          printf("intertel:%s\n",local_20);
        }
        else {
          printf("localtel:%d,%s\n",*(int *)(param_3 + (long)local_3c * 4),
                 *(char **)(param_5 + (long)local_3c * 8));
          local_20 = strdup(local_28);
        }
        sVar3 = strlen(local_28);
        local_30 = local_30 + (int)sVar3;
        local_28 = (char *)((long)local_30 + local_38[1]);
        if ((*(long *)(telhead + (long)local_3c * 8) == 0) ||
           (iVar2 = strcmp(*(char **)(*(long *)(telhead + (long)local_3c * 8) + 0x10),local_20),
           iVar2 != 0)) {
          local_2c = local_2c + 1;
          teltmp = calloc(1,0x28);
          teltmp[2] = local_20;
          puVar1 = teltmp;
          iVar2 = atoi((char *)local_38[2]);
          *(int *)(puVar1 + 4) = iVar2;
          puVar1 = teltmp;
          iVar2 = atoi((char *)local_38[3]);
          *(int *)((long)puVar1 + 0x1c) = iVar2;
          db_query("INSERT INTO sends (messageid,userid,telnum,recvid,recvlev,provider,total) VALUES (%d,%d,\'%s\',%s,%s,%s,%d)"
                   ,sendid,userid,local_20,local_38[2],local_38[3],*local_38,param_7);
          local_50 = db_query_store_result("SELECT LAST_INSERT_ID()");
          local_58 = (undefined8 *)db_fetch_row(local_50);
          puVar1 = teltmp;
          iVar2 = atoi((char *)*local_58);
          *(int *)(puVar1 + 3) = iVar2;
          db_free_result(local_50);
          local_2c = local_2c + 1;
          if (*(long *)(telhead + (long)local_3c * 8) == 0) {
            *(undefined8 **)((long)local_3c * 8 + telhead) = teltmp;
          }
          else {
            *teltmp = *(undefined8 *)(telhead + (long)local_3c * 8);
            *(undefined8 **)((long)local_3c * 8 + telhead) = teltmp;
          }
        }
        else {
          free(local_20);
        }
      }
    }
  }
  return local_2c;
}



