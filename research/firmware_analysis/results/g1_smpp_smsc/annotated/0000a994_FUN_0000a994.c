/* 0000a994 FUN_0000a994 */

void FUN_0000a994(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_2 + 0x28) == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x28);
  while (iVar1 != 0) {
    if (*(int *)(param_1 + 0x28) == param_2) {
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
      *(undefined4 *)(param_2 + 0x28) = 0;
    }
    param_1 = *(int *)(param_1 + 0x28);
    iVar1 = *(int *)(param_1 + 0x28);
  }
  *(int *)(param_1 + 0x28) = param_2;
  return;
}


