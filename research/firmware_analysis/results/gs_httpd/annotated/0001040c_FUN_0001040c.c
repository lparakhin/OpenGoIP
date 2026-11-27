/* 0001040c FUN_0001040c */

void FUN_0001040c(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x198) != 0) {
    uVar1 = *(int *)(param_1 + 0x198) - 0x18;
    *(uint *)(param_1 + 0x198) = uVar1;
    if (uVar1 < param_1 + 0x18U) {
      *(undefined4 *)(param_1 + 0x198) = 0;
    }
    return;
  }
  return;
}


