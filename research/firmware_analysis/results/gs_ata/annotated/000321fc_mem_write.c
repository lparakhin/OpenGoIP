/* 000321fc mem_write */

uint mem_write(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0x20;
  local_10 = param_1;
  local_c = param_2;
  iVar1 = ioctl(*DAT_0003226c,0x61,&local_10);
  uVar2 = (uint)(iVar1 < 0);
  if (iVar1 < 0) {
    __debug_log(uVar2,DAT_00032270 /* mem_write */,DAT_00032274 /* gpio.c */,0x33,DAT_00032278 /* SYS ERROR: %m */);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


