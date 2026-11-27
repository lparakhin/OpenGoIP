/* 00021b08 FUN_00021b08 */

void FUN_00021b08(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x74);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x1c) == 0) {
      iVar2 = *(int *)(iVar3 + 0x20);
    }
    else {
      thunk_FUN_0002c524(*(undefined4 *)(iVar3 + 0xc));
      *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c) = 0;
      iVar3 = *(int *)(param_1 + 0x74);
      iVar2 = *(int *)(iVar3 + 0x20);
    }
    if (iVar2 != 0) {
      thunk_FUN_0002c524(*(undefined4 *)(iVar3 + 0x10));
      *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x20) = 0;
      iVar3 = *(int *)(param_1 + 0x74);
    }
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x18) = 0;
    FUN_000253d4(*(undefined4 *)(param_1 + 8),param_1,DAT_00021be8);
    uVar1 = DAT_00021bec;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    FUN_000253d4(*(undefined4 *)(param_1 + 0xc),param_1,uVar1);
    iVar3 = DAT_00021bf0;
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    FUN_00021508(*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(param_1 + 0x74));
    *(undefined4 *)(param_1 + 0x74) = 0;
    return;
  }
  return;
}


