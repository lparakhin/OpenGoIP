/* 0000b558 FUN_0000b558 */

void FUN_0000b558(int param_1,int param_2)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_2 + 0x28) == 0) {
    return;
  }
  for (; *(int *)(param_1 + 0x28) != 0; param_1 = *(int *)(param_1 + 0x28)) {
    if (*(int *)(param_1 + 0x28) == param_2) {
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
      *(undefined4 *)(param_2 + 0x28) = 0;
    }
  }
  *(int *)(param_1 + 0x28) = param_2;
  return;
}


