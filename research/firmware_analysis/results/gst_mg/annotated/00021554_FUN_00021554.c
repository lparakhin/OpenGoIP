/* 00021554 FUN_00021554 */

void FUN_00021554(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x74);
  if (iVar2 == 0) {
    return;
  }
  if (*(int *)(iVar2 + 0x1c) != 0) {
    thunk_FUN_0002c524(*(undefined4 *)(iVar2 + 0xc));
    *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c) = 0;
    iVar2 = *(int *)(param_1 + 0x74);
  }
  iVar1 = *(int *)(iVar2 + 0x20);
  if (iVar1 != 0) {
    thunk_FUN_0002c524(*(undefined4 *)(iVar2 + 0x10));
    iVar1 = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x20) = 0;
    iVar2 = *(int *)(param_1 + 0x74);
  }
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x18) = 0;
  FUN_00021508(*(undefined4 *)(DAT_00021620 + 0x10),*(undefined4 *)(param_1 + 0x74),iVar1,
               DAT_00021620,param_4);
  *(undefined4 *)(param_1 + 0x74) = 0;
  if (-1 < *(int *)(param_1 + 8)) {
    FUN_000253d4(*(int *)(param_1 + 8),param_1,DAT_00021624);
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0xc) < 0) {
    return;
  }
  FUN_000253d4(*(int *)(param_1 + 0xc),param_1,DAT_00021628);
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  return;
}


