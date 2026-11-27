/* 00027600 FUN_00027600 */

void FUN_00027600(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_120 [260];
  
  if (*DAT_00027668 <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_120,0xff,DAT_0002766c /* "  CHECKPOINT: %s(): %s: %d\n" */,param_2,param_3,param_4);
    FUN_000273d0(acStack_120,iVar2);
    *piVar1 = iVar3;
  }
  return;
}


