/* 00014c08 FUN_00014c08 */

void FUN_00014c08(int *param_1)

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
    iVar1 = FUN_00011b0c(pcVar3);
    if (iVar1 != 0) {
      (*pcVar3)(uVar2);
    }
    FUN_00011b34(pcVar3);
    if (param_1[1] != 0) {
      return;
    }
  }
  if (*param_1 != 0) {
    thunk_FUN_00015ac0();
  }
                    /* WARNING: Could not recover jumptable at 0x00014ccc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0);
  return;
}


