/* 0000c5b8 FUN_0000c5b8 */

undefined4 FUN_0000c5b8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  memset(param_1,0,DAT_0000c5ec);
  *param_1 = param_3;
  param_1[5] = param_2;
  FUN_0000e5f8(param_2);
  return 0;
}


