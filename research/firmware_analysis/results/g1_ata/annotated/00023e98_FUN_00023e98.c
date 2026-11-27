/* 00023e98 FUN_00023e98 */

undefined4 FUN_00023e98(int param_1)

{
  FUN_0000b0ec(param_1 + 0x118,0x80000000);
  FUN_0000b474(param_1 + 0x118);
  if (*(char *)(param_1 + 0x8c) == '\0') {
    FUN_0002512c(param_1,DAT_00023f20,2);
    FUN_0001d25c(param_1,1);
    FUN_00029f0c(param_1,DAT_00023f24 /* "GSMOutCall" */,0);
    FUN_0003b034(param_1,DAT_00023f28 /* "FXO IDLE STATE" */,DAT_00023f2c,0x1e,1,0);
  }
  return 0;
}


