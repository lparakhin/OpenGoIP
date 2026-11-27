/* 0001fa50 FUN_0001fa50 */

void FUN_0001fa50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  tm *ptVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int __errnum;
  time_t local_124;
  char acStack_120 [256];
  
  if (*DAT_0001faf8 <= param_1) {
    local_124 = time((time_t *)0x0);
    ptVar1 = localtime(&local_124);
    piVar2 = __errno_location();
    __errnum = *piVar2;
    pcVar3 = strerror(__errnum);
    iVar4 = snprintf(acStack_120,0xff,DAT_0001fafc /* "%02d:%02d:%02d  SYSERROR: %s(): %s: %d: %s\n" */,ptVar1->tm_hour,ptVar1->tm_min,ptVar1->tm_sec,
                     param_2,param_3,param_4,pcVar3);
    FUN_0001f8bc(acStack_120,iVar4);
    *piVar2 = __errnum;
  }
  return;
}


