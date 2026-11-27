/* 0000c064 FUN_0000c064 */

void FUN_0000c064(int param_1,char *param_2,undefined4 param_3,int param_4)

{
  strcpy((char *)(param_1 + 0x9c),param_2);
  *(undefined4 *)(param_1 + 0x11c) = param_3;
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x98));
  if (param_4 < 0) {
    param_4 = 500;
  }
  **(int **)(param_1 + 0x98) = param_4;
  FUN_00055218(*(undefined4 *)(param_1 + 0x98),0xffffffff);
  return;
}


