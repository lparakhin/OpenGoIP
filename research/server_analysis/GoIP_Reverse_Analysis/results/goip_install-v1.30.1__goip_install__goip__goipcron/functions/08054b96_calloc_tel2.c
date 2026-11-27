/* FUNCTION calloc_tel2 @ 08054b96 */

undefined4
calloc_tel2(undefined4 param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5,
           undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  char *__s2;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_1c;
  
  if (param_2 == (char *)0x0) {
    local_1c = 0xffffffff;
  }
  else {
    __s2 = strdup(param_2);
    if ((*(int *)(param_3 * 4 + telhead) != 0) &&
       (iVar2 = strcmp(*(char **)(*(int *)(param_3 * 4 + telhead) + 8),__s2), iVar2 == 0)) {
      free(__s2);
      return 0xffffffff;
    }
    teltmp = calloc(1,0x18);
    teltmp[2] = __s2;
    teltmp[5] = param_4;
    teltmp[4] = 0;
    db_query("INSERT INTO sends (messageid,userid,telnum,recvid,recvlev,provider,goipid,total) VALUES (%d,%d,\'%s\',%d,%d,%d,%d,%d)"
             ,sendid,userid,__s2,param_4,0,param_6,param_5,param_7);
    uVar3 = db_query_store_result("SELECT LAST_INSERT_ID()");
    puVar4 = (undefined4 *)db_fetch_row(uVar3);
    puVar1 = teltmp;
    iVar2 = atoi((char *)*puVar4);
    puVar1[3] = iVar2;
    db_free_result(uVar3);
    if (*(int *)(param_3 * 4 + telhead) == 0) {
      *(undefined4 **)(param_3 * 4 + telhead) = teltmp;
    }
    else {
      *teltmp = *(undefined4 *)(param_3 * 4 + telhead);
      *(undefined4 **)(param_3 * 4 + telhead) = teltmp;
    }
    local_1c = 0;
  }
  return local_1c;
}



