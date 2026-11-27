/* 0000cb90 FUN_0000cb90 */

void FUN_0000cb90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int __errnum;
  char acStack_120 [260];
  
  if (*(int *)(DAT_0000cc00 + -0xfec) <= param_1) {
    piVar1 = __errno_location();
    __errnum = *piVar1;
    pcVar2 = strerror(__errnum);
    iVar3 = snprintf(acStack_120,0xff,DAT_0000cc04 /* "  SYSERROR: %s(): %s: %d: %s\n" */,param_2,param_3,param_4,pcVar2);
    FUN_0000c4ec(acStack_120,iVar3);
    *piVar1 = __errnum;
  }
  return;
}


