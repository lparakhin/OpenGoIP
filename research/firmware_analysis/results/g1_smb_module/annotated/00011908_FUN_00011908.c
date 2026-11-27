/* 00011908 FUN_00011908 */

void FUN_00011908(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  tm *ptVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  time_t local_124;
  char acStack_120 [256];
  
  if (*DAT_000119a4 <= param_1) {
    local_124 = time((time_t *)0x0);
    ptVar1 = localtime(&local_124);
    piVar2 = __errno_location();
    iVar4 = *piVar2;
    iVar3 = snprintf(acStack_120,0xff,DAT_000119a8 /* "%02d:%02d:%02d  CHECKPOINT: %s(): %s: %d\n" */,ptVar1->tm_hour,ptVar1->tm_min,ptVar1->tm_sec,
                     param_2,param_3,param_4);
    FUN_00011658(acStack_120,iVar3);
    *piVar2 = iVar4;
  }
  return;
}


