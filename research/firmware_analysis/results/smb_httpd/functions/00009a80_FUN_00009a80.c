/* 00009a80 FUN_00009a80 */

undefined4 FUN_00009a80(int param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x198) + 0x18;
  if (*(int *)(param_1 + 0x198) == 0) {
    *(int *)(param_1 + 0x198) = param_1 + 0x18;
  }
  else {
    if (param_1 + 0x198U <= uVar1) {
      return 0;
    }
    *(uint *)(param_1 + 0x198) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x198);
}


