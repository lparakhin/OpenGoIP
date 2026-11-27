/* 0001c12c FUN_0001c12c */

ssize_t FUN_0001c12c(void *param_1,size_t param_2)

{
  int *piVar1;
  __pid_t _Var2;
  int iVar3;
  ssize_t sVar4;
  char cStack_44;
  char acStack_43 [31];
  
  piVar1 = DAT_0001c1a4;
  if (*DAT_0001c1a4 < 0) {
    memset(&cStack_44,0,0x1e);
    _Var2 = getpid();
    sprintf(acStack_43,DAT_0001c1a8 /* .syscfg-client-%d */,_Var2);
    iVar3 = FUN_0001c040(&cStack_44);
    *piVar1 = iVar3;
    if (iVar3 < 0) {
      unlink(&cStack_44);
      return -1;
    }
  }
  sVar4 = sendto(*piVar1,param_1,param_2,0x100,DAT_0001c1f0,0x70);
  if (sVar4 < 1) {
    close(*piVar1);
    sVar4 = -1;
    *piVar1 = -1;
  }
  return sVar4;
}


