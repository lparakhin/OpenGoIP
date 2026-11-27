/* 0001cb40 FUN_0001cb40 */

undefined4 FUN_0001cb40(int param_1,int param_2,int *param_3)

{
  ssize_t sVar1;
  int *piVar2;
  FILE *__stream;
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
        __stream = (FILE *)_reent_stderr();
        fprintf(__stream,DAT_0001cbb4 /* %s:%s:%d: SYSTEM ERROR: %m\n */,DAT_0001cbb8 /* mdbcli.c */,DAT_0001cbbc /* receive_data */,0xdd);
        return 0xffffffff;
      }
    }
    if (sVar1 == 0) {
      return 0;
    }
    iVar4 = iVar4 + sVar1;
    iVar3 = iVar3 - sVar1;
    *param_3 = iVar4;
  } while (0 < iVar3);
  return 0;
}


