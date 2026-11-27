/* 00018030 logsyserr */

void logsyserr(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char acStack_120 [256];
  
  if (*DAT_000180ac <= param_1) {
    piVar1 = __errno_location();
    iVar4 = *piVar1;
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    iVar3 = snprintf(acStack_120,0xff,DAT_000180b0 /*   SYSERROR: %s(): %s: %d: %s\n */,param_2,param_3,param_4,pcVar2);
    FUN_00017efc(acStack_120,iVar3);
    piVar1 = __errno_location();
    *piVar1 = iVar4;
  }
  return;
}


