/* 0001a4ac FUN_0001a4ac */

void FUN_0001a4ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int __errnum;
  char acStack_11c [256];
  
  if (*DAT_0001a520 <= param_1) {
    piVar1 = __errno_location();
    __errnum = *piVar1;
    pcVar2 = strerror(__errnum);
    iVar3 = snprintf(acStack_11c,0xff,DAT_0001a524 /* "  SYSERROR: %s(): %s: %d: %s\n" */,param_2,param_3,param_4,pcVar2);
    FUN_0001a380(acStack_11c,iVar3);
    *piVar1 = __errnum;
  }
  return;
}


