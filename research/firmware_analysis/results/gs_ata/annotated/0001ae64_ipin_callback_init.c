/* 0001ae64 ipin_callback_init */

undefined4 ipin_callback_init(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = open(DAT_0001aed4 /* /etc/ipin */,0x800);
  if (iVar1 < 0) {
    __debug_log(1,DAT_0001aed8 /* ipin_callback_init */,DAT_0001aedc /* callback.c */,DAT_0001aee0,DAT_0001aee4 /* SYS ERROR: %m */);
    uVar2 = 0xffffffff;
  }
  else {
    open(DAT_0001aed4 /* /etc/ipin */,1,DAT_0001aedc /* callback.c */,DAT_0001aee0);
    register_sock(iVar1,1,0,DAT_0001aee8);
    uVar2 = 0;
  }
  return uVar2;
}


