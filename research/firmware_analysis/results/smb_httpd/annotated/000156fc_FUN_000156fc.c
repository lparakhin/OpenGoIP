/* 000156fc FUN_000156fc */

undefined4 FUN_000156fc(int param_1,int param_2,int *param_3)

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
        fprintf((FILE *)*DAT_00015790,DAT_00015794 /* "%s:%s:%d: SYSTEM ERROR: %m\n" */,DAT_00015798 /* "mdbcli.c" */,DAT_0001579c /* "receive_data" */,0xdd);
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


