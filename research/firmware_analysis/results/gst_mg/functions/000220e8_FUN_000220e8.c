/* 000220e8 FUN_000220e8 */

void FUN_000220e8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x74);
  if (*(int *)(iVar1 + 0x18) < 0x29) {
    *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
    FUN_0002b2f0(*(undefined4 *)(param_1 + 0xc),3,param_1 + 0x40,0x10,1);
  }
  else if (*(int *)(iVar1 + 0x20) != 0) {
    thunk_FUN_0002c524(*(undefined4 *)(iVar1 + 0x10));
    *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x20) = 0;
  }
  return;
}


