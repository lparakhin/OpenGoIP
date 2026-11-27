/* 00052308 FUN_00052308 */

void FUN_00052308(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  tm *ptVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char acStack_124 [256];
  time_t local_24;
  
  if (*(int *)(DAT_00052398 + -0xfec) <= param_1) {
    local_24 = time((time_t *)0x0);
    ptVar1 = localtime(&local_24);
    piVar2 = __errno_location();
    iVar4 = *piVar2;
    iVar3 = snprintf(acStack_124,0xff,DAT_0005239c /* "%02d:%02d:%02d  CHECKPOINT: %s(): %s: %d\n" */,ptVar1->tm_hour,ptVar1->tm_min,ptVar1->tm_sec,
                     param_2,param_3,param_4);
    FUN_00051ae8(acStack_124,iVar3);
    *piVar2 = iVar4;
  }
  return;
}


