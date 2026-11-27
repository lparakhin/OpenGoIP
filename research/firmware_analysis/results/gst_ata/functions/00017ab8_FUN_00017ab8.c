/* 00017ab8 FUN_00017ab8 */

undefined4 FUN_00017ab8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0004e610(*(undefined4 *)(*DAT_00017af0 + param_1 * 4),
               *(undefined4 *)(*DAT_00017af4 + param_1 * 4),param_2 & 0xff | 0x1000100,param_1,
               param_4);
  return 0;
}


