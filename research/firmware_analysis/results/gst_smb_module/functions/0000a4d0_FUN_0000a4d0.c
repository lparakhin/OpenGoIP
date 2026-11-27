/* 0000a4d0 FUN_0000a4d0 */

void FUN_0000a4d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  iVar3 = param_1 + 0x58;
  uStack_14 = param_2;
  uStack_10 = param_3;
  thunk_FUN_00014320(*(undefined4 *)(param_1 + 0x3c));
  iVar2 = FUN_00013424(iVar3);
  if (0 < iVar2) {
    uVar1 = FUN_000133e4(iVar3);
    uStack_14 = CONCAT13(uVar1,(undefined3)uStack_14);
    FUN_0000e814(*(undefined4 *)(param_1 + 0x20),(int)&uStack_14 + 3,1);
    FUN_00013424(iVar3);
  }
  FUN_000145c8(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
  return;
}


