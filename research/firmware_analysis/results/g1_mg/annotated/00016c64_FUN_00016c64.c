/* 00016c64 FUN_00016c64 */

void FUN_00016c64(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x74);
  if (iVar2 == 0) {
    return;
  }
  if (*(int *)(iVar2 + 0x1c) != 0) {
    thunk_FUN_0001f920(*(undefined4 *)(iVar2 + 0xc));
    iVar2 = *(int *)(param_1 + 0x74);
    *(undefined4 *)(iVar2 + 0x1c) = 0;
  }
  if (*(int *)(iVar2 + 0x20) != 0) {
    thunk_FUN_0001f920(*(undefined4 *)(iVar2 + 0x10));
    iVar2 = *(int *)(param_1 + 0x74);
    *(undefined4 *)(iVar2 + 0x20) = 0;
  }
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  FUN_00017ca0(*(undefined4 *)(param_1 + 8),param_1,DAT_00016d30);
  uVar1 = DAT_00016d34;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  FUN_00017ca0(*(undefined4 *)(param_1 + 0xc),param_1,uVar1);
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  FUN_00016a88(param_1,*DAT_00016d38,*(undefined4 *)(param_1 + 0x74));
  *(undefined4 *)(param_1 + 0x74) = 0;
  return;
}


