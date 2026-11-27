/* 000158e8 FUN_000158e8 */

undefined4 FUN_000158e8(int param_1,int param_2,int *param_3)

{
  ssize_t sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = *param_3;
  do {
    while( true ) {
      sVar1 = recv(param_1,(void *)(param_2 + iVar4),iVar3 - iVar4,0);
      if (-1 < sVar1) break;
      piVar2 = __errno_location();
      if (*piVar2 != 0xb) {
        fprintf((FILE *)*DAT_0001597c,DAT_00015980 /* "%s:%s:%d: SYSTEM ERROR: %m\n" */,DAT_00015984 /* "mdbcli.c" */,DAT_00015988 /* "receive_data" */,0xdd);
        return 0xffffffff;
      }
    }
    iVar3 = iVar3 - sVar1;
    iVar4 = iVar4 + sVar1;
    if (sVar1 == 0) {
      return 0;
    }
    *param_3 = iVar4;
  } while (0 < iVar3);
  return 0;
}


