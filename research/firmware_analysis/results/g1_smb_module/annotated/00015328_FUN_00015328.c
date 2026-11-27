/* 00015328 FUN_00015328 */

ssize_t FUN_00015328(void *param_1,size_t param_2)

{
  int *piVar1;
  __pid_t _Var2;
  int iVar3;
  ssize_t sVar4;
  char cStack_34;
  char acStack_33 [31];
  
  piVar1 = DAT_000153e0;
  if (*DAT_000153e0 < 0) {
    memset(&cStack_34,0,0x1e);
    _Var2 = getpid();
    sprintf(acStack_33,DAT_000153e4 /* ".syscfg-client-%d" */,_Var2);
    iVar3 = FUN_00015238(&cStack_34);
    *piVar1 = iVar3;
    if (iVar3 < 0) {
      unlink(&cStack_34);
      return -1;
    }
  }
  sVar4 = sendto(*piVar1,param_1,param_2,0x100,DAT_000153e8,0x70);
  if (sVar4 < 1) {
    close(*piVar1);
    *piVar1 = -1;
    sVar4 = -1;
  }
  return sVar4;
}


