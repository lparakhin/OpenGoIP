/* 0000c5e4 FUN_0000c5e4 */

undefined4 FUN_0000c5e4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  memset(param_1,0,DAT_0000c618);
  *param_1 = param_3;
  param_1[5] = param_2;
  FUN_0000e624(param_2);
  return 0;
}


