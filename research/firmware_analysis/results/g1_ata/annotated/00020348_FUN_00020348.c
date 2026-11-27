/* 00020348 FUN_00020348 */

void FUN_00020348(int param_1)

{
  int iVar1;
  
  FUN_00029f0c(param_1,DAT_000203c8 /* "GSMOutCall" */,0);
  FUN_0002512c(param_1,DAT_000203cc,2);
  FUN_0002512c(param_1,DAT_000203d0 /* "HWF" */,3);
  iVar1 = *(int *)(param_1 + 0x5c4);
  *(undefined4 *)(iVar1 + 0x1a4) = 0xffffffff;
  FUN_00009f54(iVar1,DAT_000203d4 /* "AT+CREG?" */,0xffffffff);
  FUN_0003b034(param_1,DAT_000203d8 /* "FXO IDLE STATE" */,DAT_000203dc,0x1e,1,0);
  return;
}


