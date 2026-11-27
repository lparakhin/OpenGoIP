/* 000106e8 FUN_000106e8 */

ssize_t FUN_000106e8(char *param_1,size_t param_2)

{
  int *piVar1;
  __pid_t _Var2;
  int iVar3;
  ssize_t sVar4;
  undefined1 uStack_34;
  char acStack_33 [31];
  
  piVar1 = DAT_000107a0;
  if (*DAT_000107a0 < 0) {
    memset(&uStack_34,0,0x1e);
    _Var2 = getpid();
    sprintf(acStack_33,DAT_000107a4 /* ".syscfg-client-%d" */,_Var2);
    iVar3 = FUN_000105f8(&uStack_34);
    *piVar1 = iVar3;
    if (iVar3 < 0) {
      unlink(param_1);
      return -1;
    }
  }
  sVar4 = sendto(*piVar1,param_1,param_2,0x100,DAT_000107a8,0x70);
  if (sVar4 < 1) {
    close(*piVar1);
    *piVar1 = -1;
    sVar4 = -1;
  }
  return sVar4;
}


