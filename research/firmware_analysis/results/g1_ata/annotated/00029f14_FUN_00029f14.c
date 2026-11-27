/* 00029f14 FUN_00029f14 */

void FUN_00029f14(int param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_0000af2c(param_1,DAT_00029fd4 /* "AT+CFUN=0" */);
    FUN_0000af2c(param_1,DAT_00029fd8 /* "AT+CFUN=1" */);
  }
  else {
    FUN_0000aea4();
  }
  FUN_00009db4(param_1,DAT_00029fd4 /* "AT+CFUN=0" */,0xffffffff,DAT_00029fdc /* "CFUN0" */,0);
  FUN_0002512c(*(undefined4 *)(param_1 + 0x10c),DAT_00029fe0 /* "HWF" */,3);
  FUN_00041600(*(undefined4 *)(param_1 + 0x948),0xffffffff);
  *(undefined4 *)(param_1 + 0x1a4) = 0xffffffff;
  thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x110));
  thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x128));
  FUN_000252f8(*(undefined4 *)(param_1 + 0x10c),DAT_00029fe4 /* "MIDLE" */,5);
  *(undefined1 *)(param_1 + 0x263) = 0;
  FUN_0003b034(param_1,DAT_00029fe8 /* "GSM IDLE STATE" */,DAT_00029fec,0xffffffff,1,0);
  return;
}


