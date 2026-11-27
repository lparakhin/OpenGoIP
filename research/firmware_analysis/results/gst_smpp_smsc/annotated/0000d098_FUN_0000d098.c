/* 0000d098 FUN_0000d098 */

void FUN_0000d098(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int __errnum;
  char acStack_120 [260];
  
  if (*(int *)(DAT_0000d108 + -0xfec) <= param_1) {
    piVar1 = __errno_location();
    __errnum = *piVar1;
    pcVar2 = strerror(__errnum);
    iVar3 = snprintf(acStack_120,0xff,DAT_0000d10c /* "  SYSERROR: %s(): %s: %d: %s\n" */,param_2,param_3,param_4,pcVar2);
    FUN_0000ca08(acStack_120,iVar3);
    *piVar1 = __errnum;
  }
  return;
}


