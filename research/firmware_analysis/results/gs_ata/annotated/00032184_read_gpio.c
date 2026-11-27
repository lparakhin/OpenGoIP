/* 00032184 read_gpio */

uint read_gpio(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_10;
  byte local_c;
  
  local_c = 0xff;
  local_10 = param_1;
  iVar1 = ioctl(*DAT_000321ec,0,&local_10);
  if (iVar1 < 0) {
    __debug_log(1,DAT_000321f0 /* read_gpio */,DAT_000321f4 /* gpio.c */,0x23,DAT_000321f8 /* SYS ERROR: %m */);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (uint)local_c;
  }
  return uVar2;
}


