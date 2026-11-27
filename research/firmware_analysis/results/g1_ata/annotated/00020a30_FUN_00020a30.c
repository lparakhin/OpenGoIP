/* 00020a30 FUN_00020a30 */

void FUN_00020a30(int param_1)

{
  FUN_0000b0ec(param_1 + 0x118,0x80000000);
  *(undefined4 *)(param_1 + 0x4f0) = 0;
  *(undefined4 *)(param_1 + 0x4f4) = 0;
  FUN_0000b6d8(param_1 + 0x118,0);
  FUN_0002512c(param_1,DAT_00020a9c,2);
  FUN_0003b034(param_1,DAT_00020aa0 /* "FXO IDLE STATE" */,DAT_00020aa4,0x1e,1,0);
  return;
}


