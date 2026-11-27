/* 000117f0 FUN_000117f0 */

void FUN_000117f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5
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
  
  if (*DAT_000118ec <= param_1) {
    piVar1 = __errno_location();
    iVar7 = *piVar1;
    local_88c = time((time_t *)0x0);
    ptVar2 = localtime(&local_88c);
    gettimeofday(&tStack_894,(__timezone_ptr_t)0x0);
    vsnprintf(acStack_424,DAT_000118f0,param_5,&stack0x00000004);
    local_25 = 0;
    iVar4 = ptVar2->tm_min;
    iVar6 = ptVar2->tm_hour;
    iVar5 = ptVar2->tm_sec;
    uVar3 = FUN_0001644c(tStack_894.tv_usec,1000);
    iVar4 = snprintf(acStack_888,DAT_000118f4,DAT_000118f8 /* "%02d:%02d:%02d.%03d %s(): %s: %d: %s\n" */,iVar6,iVar4,iVar5,uVar3,param_2,param_3,
                     param_4,acStack_424);
    if (0 < iVar4) {
      FUN_00011768(acStack_888,iVar4);
    }
    *piVar1 = iVar7;
  }
  return;
}


