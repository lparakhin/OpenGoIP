/* 00023378 get_channel_by_id */

undefined4 get_channel_by_id(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 8) {
    uVar1 = *(undefined4 *)(DAT_00023390 + param_1 * 8 + 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


