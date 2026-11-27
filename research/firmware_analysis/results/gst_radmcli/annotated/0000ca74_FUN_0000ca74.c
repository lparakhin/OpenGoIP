/* 0000ca74 FUN_0000ca74 */

void FUN_0000ca74(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_124 [256];
  undefined4 *local_24;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(int *)(DAT_0000cadc + -0xfec) <= param_1) {
    uStack_8 = param_3;
    uStack_4 = param_4;
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    local_24 = &uStack_8;
    iVar2 = vsnprintf(acStack_124,0xff,param_2,local_24);
    if (0 < iVar2) {
      FUN_0000c4ec(acStack_124);
    }
    *piVar1 = iVar3;
  }
  return;
}


