/* 00032ee8 FUN_00032ee8 */

undefined8 FUN_00032ee8(uint param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint local_10;
  uint local_c;
  undefined4 uStack_8;
  
  uStack_8 = param_3;
  if ((int)param_2 < 0) {
    local_10 = param_1;
    local_c = param_2;
    FUN_0000c0b0(param_1,param_2 & 0xff);
  }
  else {
    local_c = CONCAT31((int3)(param_2 >> 8),(char)param_3);
    local_10 = param_2;
    iVar1 = ioctl(*DAT_00032f48,1,&local_10);
    if (iVar1 < 0) {
      FUN_000521e4(0,DAT_00032f4c /* "write_gpio" */,DAT_00032f50 /* "gpio.c" */,DAT_00032f54);
      uVar2 = 0xffffffff;
      goto LAB_00032f44;
    }
  }
  uVar2 = 0;
LAB_00032f44:
  return CONCAT44(local_10,uVar2);
}


