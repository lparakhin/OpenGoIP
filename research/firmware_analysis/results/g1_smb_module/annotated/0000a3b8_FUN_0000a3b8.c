/* 0000a3b8 FUN_0000a3b8 */

int FUN_0000a3b8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0000a2c8(0xffffffff);
  if (iVar1 < 0) {
    FUN_0001189c(0,DAT_0000a410 /* "ata_callback_init" */,DAT_0000a414 /* "callback.c" */,DAT_0000a418);
    return -1;
  }
  FUN_0000ed08(iVar1,1,param_1,DAT_0000a41c);
  *(int *)(param_1 + 0x88) = iVar1;
  return iVar1;
}


