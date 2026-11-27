/* 00028848 FUN_00028848 */

void FUN_00028848(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_20 [16];
  
  uVar1 = DAT_000288dc /* "ATH" */;
  memset(auStack_20,0,0x10);
  FUN_0000af2c(param_1,DAT_000288e0 /* "AT+VTS" */);
  FUN_0000a26c(param_1,uVar1);
  FUN_00009d30(param_1,auStack_20,2000);
  FUN_00009fac(param_1,uVar1,0xffffffff,uVar1,DAT_000288e4);
  FUN_0003b034(param_1,DAT_000288e8 /* "GSM IDLE STATE" */,DAT_000288ec,0x78,1,0);
  return;
}


