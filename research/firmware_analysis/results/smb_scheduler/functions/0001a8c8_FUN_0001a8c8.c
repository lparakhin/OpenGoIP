/* 0001a8c8 FUN_0001a8c8 */

void FUN_0001a8c8(int param_1)

{
  int iVar1;
  
  thunk_FUN_00023bac(*(undefined4 *)(param_1 + 0x20));
  iVar1 = *(int *)(param_1 + 0x74);
  *(int *)(param_1 + 0x74) = iVar1 + 1;
  if (iVar1 < 5) {
    return;
  }
  FUN_0001a8c0(param_1);
  return;
}


