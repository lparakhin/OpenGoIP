/* 0000d210 FUN_0000d210 */

ssize_t FUN_0000d210(char *param_1,size_t param_2)

{
  int *piVar1;
  char *__format;
  __pid_t _Var2;
  int iVar3;
  ssize_t sVar4;
  undefined1 uStack_38;
  char acStack_37 [31];
  
  piVar1 = DAT_0000d2ec;
  if (*DAT_0000d2ec < 0) {
    memset(&uStack_38,0,0x1e);
    _Var2 = getpid();
    sprintf(acStack_37,DAT_0000d2f0 /* ".syscfg-client-%d" */,_Var2);
    iVar3 = FUN_0000d120(&uStack_38);
    __format = DAT_0000d2f4 /* "unix bind socket %s error\n" */;
    *piVar1 = iVar3;
    if (iVar3 < 0) {
      fprintf((FILE *)*DAT_0000d2f8,__format,acStack_37);
      unlink(param_1);
      return -1;
    }
  }
  sVar4 = sendto(*piVar1,param_1,param_2,0x100,DAT_0000d2fc,0x70);
  if (sVar4 < 1) {
    fputs(DAT_0000d300 /* "sendto error\n" */,(FILE *)*DAT_0000d2f8);
    close(*piVar1);
    *piVar1 = -1;
    sVar4 = -1;
  }
  return sVar4;
}


