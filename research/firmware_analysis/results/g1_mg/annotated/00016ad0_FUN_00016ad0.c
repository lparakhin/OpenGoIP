/* 00016ad0 FUN_00016ad0 */

void FUN_00016ad0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x74);
  if (iVar3 == 0) {
    return;
  }
  if (*(int *)(iVar3 + 0x1c) != 0) {
    thunk_FUN_0001f920(*(undefined4 *)(iVar3 + 0xc));
    iVar3 = *(int *)(param_1 + 0x74);
    *(undefined4 *)(iVar3 + 0x1c) = 0;
  }
  if (*(int *)(iVar3 + 0x20) != 0) {
    thunk_FUN_0001f920(*(undefined4 *)(iVar3 + 0x10));
    iVar3 = *(int *)(param_1 + 0x74);
    *(undefined4 *)(iVar3 + 0x20) = 0;
  }
  puVar1 = DAT_00016b94;
  *(undefined4 *)(iVar3 + 0x14) = 0;
  *(undefined4 *)(iVar3 + 0x18) = 0;
  FUN_00016a88(param_1,*puVar1,iVar3);
  uVar2 = DAT_00016b98;
  *(undefined4 *)(param_1 + 0x74) = 0;
  if (-1 < *(int *)(param_1 + 8)) {
    FUN_00017ca0(*(int *)(param_1 + 8),param_1,uVar2);
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0xc) < 0) {
    return;
  }
  FUN_00017ca0(*(int *)(param_1 + 0xc),param_1,DAT_00016b9c);
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  return;
}


