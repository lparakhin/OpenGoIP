/* 0000feb8 FUN_0000feb8 */

void FUN_0000feb8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    pcVar3 = *(code **)(iVar1 + 8);
    param_1[1] = *(int *)(iVar1 + 0xc);
    uVar2 = *(undefined4 *)(iVar1 + 4);
    iVar1 = FUN_0000d5ec(pcVar3);
    if (iVar1 != 0) {
      (*pcVar3)(uVar2);
    }
    FUN_0000d614(pcVar3);
    if (param_1[1] != 0) {
      return;
    }
  }
  if (*param_1 != 0) {
    thunk_FUN_00010d34();
  }
                    /* WARNING: Could not recover jumptable at 0x0000ff7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0);
  return;
}


