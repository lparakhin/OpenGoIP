/* 00040500 FUN_00040500 */

void FUN_00040500(int *param_1)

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
    iVar1 = FUN_0003e500(pcVar3);
    if (iVar1 != 0) {
      (*pcVar3)(uVar2);
    }
    FUN_0003e528(pcVar3);
    if (param_1[1] != 0) {
      return;
    }
  }
  if (*param_1 != 0) {
    thunk_FUN_0004137c();
  }
                    /* WARNING: Could not recover jumptable at 0x000405c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0);
  return;
}


