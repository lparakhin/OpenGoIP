/* 00040358 FUN_00040358 */

void FUN_00040358(int param_1,undefined4 param_2,undefined4 param_3)

{
  size_t sVar1;
  
  sprintf((char *)(param_1 + 0x954),DAT_000403b4 /* "%d,%d" */,param_2,param_3);
  sVar1 = strlen((char *)(param_1 + 0x954));
  strcpy((char *)(param_1 + sVar1 + 0x954),DAT_000403b8 /* ",,,1" */);
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  FUN_00055218(*(undefined4 *)(param_1 + 0x950),0xffffffff);
  return;
}


