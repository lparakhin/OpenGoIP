/* 00009aa4 FUN_00009aa4 */

undefined4 FUN_00009aa4(void)

{
  int iVar1;
  
  iVar1 = open(DAT_00009b04 /* "/etc/ipin" */,0x800);
  if (iVar1 < 0) {
    FUN_000118fc(0,DAT_00009b08 /* "ipin_callback_init" */);
    return 0xffffffff;
  }
  open(DAT_00009b04 /* "/etc/ipin" */,1,DAT_00009b0c /* "callback.c" */,DAT_00009b10);
  FUN_0000eb6c(iVar1,1,0,DAT_00009b14);
  return 0;
}


