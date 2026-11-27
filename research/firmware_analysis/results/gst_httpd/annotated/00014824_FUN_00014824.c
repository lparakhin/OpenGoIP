/* 00014824 FUN_00014824 */

undefined4 FUN_00014824(int param_1,int param_2,int *param_3)

{
  ssize_t sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *param_3;
  iVar3 = 0;
  iVar5 = param_2;
  do {
    while( true ) {
      sVar1 = recv(param_1,(void *)(param_2 + iVar3),iVar4 - iVar3,0);
      if (-1 < sVar1) break;
      piVar2 = __errno_location();
      if (*piVar2 != 0xb) {
        fprintf((FILE *)*DAT_000148b0,DAT_000148b4 /* "%s:%s:%d: SYSTEM ERROR: %m\n" */,DAT_000148b8 /* "mdbcli.c" */,DAT_000148bc /* "receive_data" */,0xdd,iVar5);
        return 0xffffffff;
      }
    }
    if (sVar1 == 0) {
      return 0;
    }
    iVar4 = iVar4 - sVar1;
    iVar3 = iVar3 + sVar1;
    *param_3 = iVar3;
  } while (0 < iVar4);
  return 0;
}


