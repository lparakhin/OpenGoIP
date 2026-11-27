/* 000356dc FUN_000356dc */

void FUN_000356dc(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x99c) = 0;
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x984));
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x988));
  FUN_0000afc0(param_1);
  FUN_0001ab70(param_1);
  *(undefined4 *)(param_1 + 0x98c) = 0;
  uVar1 = DAT_00035758;
  **(undefined4 **)(param_1 + 0x110) = DAT_00035758;
  FUN_00055218(*(undefined4 *)(param_1 + 0x110),0xffffffff);
  FUN_000310d4(*(undefined4 *)(param_1 + 0x10c),DAT_0003575c /* "HWF" */,3);
  FUN_00009d44(param_1,DAT_00035760 /* "AT+CFUN=1" */,uVar1);
  FUN_00055218(*(undefined4 *)(param_1 + 0x148),0xffffffff);
  return;
}


