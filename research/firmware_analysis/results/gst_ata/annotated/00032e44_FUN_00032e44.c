/* 00032e44 FUN_00032e44 */

int FUN_00032e44(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = open(DAT_00032e80 /* "/dev/gpio" */,2,param_3,param_4,param_4);
  *DAT_00032e84 = iVar1;
  if (-1 < iVar1) {
    return iVar1;
  }
  FUN_000521e4(0,DAT_00032e88 /* "gpio_init" */,DAT_00032e8c /* "gpio.c" */,0x16);
  return -1;
}


