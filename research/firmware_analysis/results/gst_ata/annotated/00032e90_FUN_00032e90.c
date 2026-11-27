/* 00032e90 FUN_00032e90 */

uint FUN_00032e90(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_10;
  uint local_c;
  
  local_c = CONCAT31((int3)((uint)param_2 >> 8),0xff);
  local_10 = param_1;
  iVar1 = ioctl(*DAT_00032edc,0,&local_10);
  if (iVar1 < 0) {
    FUN_000521e4(0,DAT_00032ee0 /* "read_gpio" */,DAT_00032ee4 /* "gpio.c" */,0x24);
    local_c = 0xffffffff;
  }
  else {
    local_c = local_c & 0xff;
  }
  return local_c;
}


