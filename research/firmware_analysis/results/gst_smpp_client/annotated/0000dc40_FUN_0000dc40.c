/* 0000dc40 FUN_0000dc40 */

void FUN_0000dc40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int __errnum;
  char acStack_120 [260];
  
  if (*(int *)(DAT_0000dcb0 + -0xfec) <= param_1) {
    piVar1 = __errno_location();
    __errnum = *piVar1;
    pcVar2 = strerror(__errnum);
    iVar3 = snprintf(acStack_120,0xff,DAT_0000dcb4 /* "  SYSERROR: %s(): %s: %d: %s\n" */,param_2,param_3,param_4,pcVar2);
    FUN_0000d5b0(acStack_120,iVar3);
    *piVar1 = __errnum;
  }
  return;
}


