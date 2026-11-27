/* 0001a2b0 FUN_0001a2b0 */

undefined4 FUN_0001a2b0(short *param_1,undefined1 *param_2)

{
  if (param_1 == (short *)0x0) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    return 4;
  }
  if (*param_1 != 2) {
    return 0xffffffff;
  }
  memcpy(param_2,param_1 + 2,4);
  memcpy(param_2 + 4,param_1 + 1,2);
  return 4;
}


