/* 0000bec4 FUN_0000bec4 */

undefined4 FUN_0000bec4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  memset(param_1,0,DAT_0000bef8);
  *param_1 = param_3;
  param_1[5] = param_2;
  FUN_0000dc94(param_2);
  return 0;
}


