/* 0000c440 FUN_0000c440 */

uint FUN_0000c440(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_10;
  byte local_c;
  
  local_c = 0xff;
  local_10 = param_1;
  iVar1 = ioctl(*DAT_0000c4a0,0,&local_10);
  if (iVar1 < 0) {
    FUN_000118fc(0,DAT_0000c4a4 /* "read_gpio" */,DAT_0000c4a8 /* "gpio.c" */,0x43);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (uint)local_c;
  }
  return uVar2;
}


