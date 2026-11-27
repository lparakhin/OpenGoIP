/* 000103cc FUN_000103cc */

undefined4 FUN_000103cc(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x198) == 0) {
    *(int *)(param_1 + 0x198) = param_1 + 0x18;
  }
  else {
    uVar1 = *(int *)(param_1 + 0x198) + 0x18;
    if (param_1 + 0x198U <= uVar1) {
      return 0;
    }
    *(uint *)(param_1 + 0x198) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x198);
}


