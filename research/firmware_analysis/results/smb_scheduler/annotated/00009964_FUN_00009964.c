/* 00009964 FUN_00009964 */

undefined4 FUN_00009964(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = open(DAT_000099c8 /* "/etc/schin" */,0x800);
  if (iVar1 < 0) {
    FUN_0001fa50(0,DAT_000099cc /* "ipin_callback_init" */);
    return 0xffffffff;
  }
  open(DAT_000099c8 /* "/etc/schin" */,1,DAT_000099d0 /* "callback.c" */,0x51);
  FUN_0001cf6c(iVar1,1,param_1,DAT_000099d4);
  return 0;
}


