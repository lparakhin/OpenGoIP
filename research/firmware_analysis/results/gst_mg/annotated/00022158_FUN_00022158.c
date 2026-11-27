/* 00022158 FUN_00022158 */

void FUN_00022158(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x74);
  if (*(int *)(iVar1 + 0x14) < 0x29) {
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    FUN_0002b2f0(*(undefined4 *)(param_1 + 8),3,param_1 + 0x30,0x10,1);
  }
  else if (*(int *)(iVar1 + 0x1c) != 0) {
    thunk_FUN_0002c524(*(undefined4 *)(iVar1 + 0xc));
    *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c) = 0;
  }
  return;
}


