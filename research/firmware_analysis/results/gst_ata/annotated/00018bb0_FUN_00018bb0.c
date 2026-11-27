/* 00018bb0 FUN_00018bb0 */

undefined4 FUN_00018bb0(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  FUN_0004e610(*(undefined4 *)(*DAT_00018bf8 + param_1 * 4),
               *(undefined4 *)(*DAT_00018bf4 + param_1 * 4),
               param_2 & 0xff | 0x1400100 | (param_3 & 1) << 0x15,param_1,param_4);
  return 0;
}


