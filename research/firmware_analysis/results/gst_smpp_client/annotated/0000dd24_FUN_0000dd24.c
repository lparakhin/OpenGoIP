/* 0000dd24 FUN_0000dd24 */

void FUN_0000dd24(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_120 [260];
  
  if (*(int *)(DAT_0000dd88 + -0xfec) <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_120,0xff,DAT_0000dd8c /* "  CHECKPOINT: %s(): %s: %d\n" */,param_2,param_3,param_4);
    FUN_0000d5b0(acStack_120,iVar2);
    *piVar1 = iVar3;
  }
  return;
}


