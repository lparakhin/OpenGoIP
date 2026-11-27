/* 0003e2f0 FUN_0003e2f0 */

void FUN_0003e2f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  tm *ptVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int __errnum;
  time_t local_124;
  char acStack_120 [256];
  
  if (*DAT_0003e398 <= param_1) {
    local_124 = time((time_t *)0x0);
    ptVar1 = localtime(&local_124);
    piVar2 = __errno_location();
    __errnum = *piVar2;
    pcVar3 = strerror(__errnum);
    iVar4 = snprintf(acStack_120,0xff,DAT_0003e39c /* "%02d:%02d:%02d  SYSERROR: %s(): %s: %d: %s\n" */,ptVar1->tm_hour,ptVar1->tm_min,ptVar1->tm_sec,
                     param_2,param_3,param_4,pcVar3);
    FUN_0003e15c(acStack_120,iVar4);
    *piVar2 = __errnum;
  }
  return;
}


