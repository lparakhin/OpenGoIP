/* 000295e4 FUN_000295e4 */

void FUN_000295e4(int param_1)

{
  undefined4 *puVar1;
  
  thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x948));
  FUN_0000aea4(param_1);
  FUN_00014fd8(param_1);
  *(undefined4 *)(param_1 + 0x94c) = 0;
  puVar1 = *(undefined4 **)(param_1 + 0x110);
  *puVar1 = DAT_00029644;
  FUN_00041600(puVar1,0xffffffff);
  FUN_0002512c(*(undefined4 *)(param_1 + 0x10c),DAT_00029648 /* "HWF" */,3);
  FUN_00009d30(param_1,DAT_0002964c /* "AT+CFUN=1" */,DAT_00029650);
  return;
}


