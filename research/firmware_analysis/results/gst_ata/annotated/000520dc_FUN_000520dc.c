/* 000520dc FUN_000520dc */

void FUN_000520dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5
                 )

{
  int *piVar1;
  tm *ptVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char acStack_89c [1124];
  char acStack_438 [1023];
  undefined1 local_39;
  timeval tStack_38;
  time_t local_30;
  undefined1 *local_2c;
  
  if (*(int *)(DAT_000521d4 + -0xfec) <= param_1) {
    piVar1 = __errno_location();
    iVar6 = *piVar1;
    local_30 = time((time_t *)0x0);
    ptVar2 = localtime(&local_30);
    gettimeofday(&tStack_38,(__timezone_ptr_t)0x0);
    local_2c = &stack0x00000004;
    vsnprintf(acStack_438,DAT_000521d8,param_5,local_2c);
    local_39 = 0;
    iVar4 = ptVar2->tm_min;
    iVar5 = ptVar2->tm_sec;
    uVar3 = FUN_00058548(tStack_38.tv_usec,1000);
    iVar4 = snprintf(acStack_89c,DAT_000521dc,DAT_000521e0 /* "%02d:%02d:%02d.%03d %s(): %s: %d: %s\n" */,ptVar2->tm_hour,iVar4,iVar5,uVar3,param_2
                     ,param_3,param_4,acStack_438);
    if (0 < iVar4) {
      FUN_00051ae8(acStack_89c);
    }
    *piVar1 = iVar6;
  }
  return;
}


