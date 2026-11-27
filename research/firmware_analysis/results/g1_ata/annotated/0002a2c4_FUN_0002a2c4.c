/* 0002a2c4 FUN_0002a2c4 */

void FUN_0002a2c4(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_000415a8(0x96,0,DAT_0002a33c,DAT_0002a340 /* "login_status" */);
  *DAT_0002a344 = uVar1;
  FUN_00041600(uVar1,0xffffffff);
  uVar1 = FUN_000415a8(0x96,0,DAT_0002a348,DAT_0002a34c /* "logout_status" */);
  *DAT_0002a350 = uVar1;
  FUN_00041600(uVar1,0xffffffff);
  uVar1 = FUN_000415a8(0x32,0,DAT_0002a354,DAT_0002a358 /* "disabled_status" */);
  *DAT_0002a35c = uVar1;
  FUN_00041600(uVar1,0xffffffff);
  return;
}


