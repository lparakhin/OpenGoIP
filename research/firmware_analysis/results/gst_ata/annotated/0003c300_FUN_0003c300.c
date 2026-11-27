/* 0003c300 FUN_0003c300 */

void FUN_0003c300(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_000551cc(0x96,0,DAT_0003c374,DAT_0003c378 /* "login_status" */);
  *DAT_0003c37c = uVar1;
  FUN_00055218(uVar1,0xffffffff);
  uVar1 = FUN_000551cc(0x96,0,DAT_0003c380,DAT_0003c384 /* "logout_status" */);
  *DAT_0003c388 = uVar1;
  FUN_00055218(uVar1,0xffffffff);
  uVar1 = FUN_000551cc(0x32,0,DAT_0003c38c,DAT_0003c390 /* "disabled_status" */);
  *DAT_0003c394 = uVar1;
  FUN_00055218(uVar1,0xffffffff);
  return;
}


