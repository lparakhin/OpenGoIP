/* FUNCTION calloc_tel2 @ 00409c07 */

undefined4
calloc_tel2(undefined8 param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5,
           undefined4 param_6,undefined4 param_7)

{
  undefined8 *puVar1;
  int iVar2;
  char *__s2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 local_1c;
  
  local_1c = 0;
  if (param_2 == (char *)0x0) {
    local_1c = 0xffffffff;
  }
  else {
    __s2 = strdup(param_2);
    if ((*(long *)(telhead + (long)param_3 * 8) != 0) &&
       (iVar2 = strcmp(*(char **)(*(long *)(telhead + (long)param_3 * 8) + 0x10),__s2), iVar2 == 0))
    {
      free(__s2);
      return 0xffffffff;
    }
    teltmp = calloc(1,0x28);
    teltmp[2] = __s2;
    *(undefined4 *)(teltmp + 4) = param_4;
    *(undefined4 *)((long)teltmp + 0x1c) = 0;
    db_query("INSERT INTO sends (messageid,userid,telnum,recvid,recvlev,provider,goipid,total) VALUES (%d,%d,\'%s\',%d,%d,%d,%d,%d)"
             ,sendid,userid,__s2,param_4,0,param_6,param_5,param_7);
    uVar3 = db_query_store_result("SELECT LAST_INSERT_ID()");
    puVar4 = (undefined8 *)db_fetch_row(uVar3);
    puVar1 = teltmp;
    iVar2 = atoi((char *)*puVar4);
    *(int *)(puVar1 + 3) = iVar2;
    db_free_result(uVar3);
    if (*(long *)(telhead + (long)param_3 * 8) == 0) {
      *(undefined8 **)((long)param_3 * 8 + telhead) = teltmp;
    }
    else {
      *teltmp = *(undefined8 *)(telhead + (long)param_3 * 8);
      *(undefined8 **)((long)param_3 * 8 + telhead) = teltmp;
    }
  }
  return local_1c;
}



