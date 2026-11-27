/* 00028b7c FUN_00028b7c */

void FUN_00028b7c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00009d44(*(undefined4 *)(param_1 + 0x60c),DAT_00028bb4 /* "AT+CHLD=1" */,0xffffffff,param_4,param_1,param_2);
  FUN_00027578(param_1,DAT_00028bb8 /* "FXO CALLING STATE" */,DAT_00028bbc,0xffffffff,1);
  return;
}


