/* 00014af8 FUN_00014af8 */

void FUN_00014af8(int *param_1)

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
    iVar1 = FUN_000119fc(pcVar3);
    if (iVar1 != 0) {
      (*pcVar3)(uVar2);
    }
    FUN_00011a24(pcVar3);
    if (param_1[1] != 0) {
      return;
    }
  }
  if (*param_1 != 0) {
    thunk_FUN_000159b0();
  }
                    /* WARNING: Could not recover jumptable at 0x00014bbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0);
  return;
}


