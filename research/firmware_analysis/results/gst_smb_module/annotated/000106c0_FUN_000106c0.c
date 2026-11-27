/* 000106c0 FUN_000106c0 */

void FUN_000106c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  tm *ptVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int __errnum;
  int iVar5;
  int iVar6;
  char acStack_12c [256];
  time_t local_2c [2];
  
  if (*(int *)(DAT_00010770 + -0xfec) <= param_1) {
    local_2c[0] = time((time_t *)0x0);
    ptVar1 = localtime(local_2c);
    piVar2 = __errno_location();
    __errnum = *piVar2;
    iVar4 = ptVar1->tm_min;
    iVar5 = ptVar1->tm_hour;
    iVar6 = ptVar1->tm_sec;
    pcVar3 = strerror(__errnum);
    iVar4 = snprintf(acStack_12c,0xff,DAT_00010774 /* "%02d:%02d:%02d  SYSERROR: %s(): %s: %d: %s\n" */,iVar5,iVar4,iVar6,param_2,param_3,param_4,pcVar3)
    ;
    FUN_0000ffc4(acStack_12c,iVar4);
    *piVar2 = __errnum;
  }
  return;
}


