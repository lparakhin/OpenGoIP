/* 0000f16c FUN_0000f16c */

void FUN_0000f16c(int param_1)

{
  int iVar1;
  undefined1 auStack_ff8 [4076];
  
  iVar1 = FUN_00020748(*(undefined4 *)(param_1 + 0x18),auStack_ff8,DAT_0000f1d4);
  if (0 < iVar1) {
    *(undefined4 *)(DAT_0000f1d8 + *(int *)(*(int *)(param_1 + 0x10) + 0xc) * 4) = 0;
    (**(code **)(**(int **)(param_1 + 0x10) + 0x14))
              (*(int **)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xc),auStack_ff8);
  }
  return;
}


