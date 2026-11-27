/* 0000c31c FUN_0000c31c */

void FUN_0000c31c(int param_1)

{
  int iVar1;
  undefined1 auStack_ff4 [4072];
  
  iVar1 = FUN_00013b3c(*(undefined4 *)(param_1 + 0x18),auStack_ff4,0xfe5);
  if (0 < iVar1) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x14))
              (*(int **)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xc),auStack_ff4,iVar1);
  }
  return;
}


