/* 00028d30 FUN_00028d30 */

void FUN_00028d30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(*(int *)(param_1 + 0x60c) + 0x1ac) != 1) {
    return;
  }
  if (*(int *)(param_1 + 0x5f0) != 0) {
    return;
  }
  FUN_00009fbc(*(int *)(param_1 + 0x60c),DAT_00028d68 /* "AT+CEER" */,0xffffffff,0,param_4);
  *(undefined4 *)(param_1 + 0x5f0) = 1;
  return;
}


