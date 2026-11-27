/* 0003e1e4 FUN_0003e1e4 */

void FUN_0003e1e4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5
                 )

{
  int *piVar1;
  tm *ptVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  timeval tStack_894;
  time_t local_88c;
  char acStack_888 [1124];
  char acStack_424 [1023];
  undefined1 local_25;
  
  if (*DAT_0003e2e0 <= param_1) {
    piVar1 = __errno_location();
    iVar7 = *piVar1;
    local_88c = time((time_t *)0x0);
    ptVar2 = localtime(&local_88c);
    gettimeofday(&tStack_894,(__timezone_ptr_t)0x0);
    vsnprintf(acStack_424,DAT_0003e2e4,param_5,&stack0x00000004);
    local_25 = 0;
    iVar4 = ptVar2->tm_min;
    iVar6 = ptVar2->tm_hour;
    iVar5 = ptVar2->tm_sec;
    uVar3 = FUN_0004456c(tStack_894.tv_usec,1000);
    iVar4 = snprintf(acStack_888,DAT_0003e2e8,DAT_0003e2ec /* "%02d:%02d:%02d.%03d %s(): %s: %d: %s\n" */,iVar6,iVar4,iVar5,uVar3,param_2,param_3,
                     param_4,acStack_424);
    if (0 < iVar4) {
      FUN_0003e15c(acStack_888,iVar4);
    }
    *piVar1 = iVar7;
  }
  return;
}


