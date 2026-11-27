/* 0000da50 FUN_0000da50 */

undefined4 FUN_0000da50(uint *param_1,undefined1 *param_2)

{
  if (param_1 == (uint *)0x0) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
  }
  else {
    if ((*param_1 & 0xffff) != 2) {
      return 0xffffffff;
    }
    memcpy(param_2,param_1 + 1,4);
    memcpy(param_2 + 4,(void *)((int)param_1 + 2),2);
  }
  return 4;
}


