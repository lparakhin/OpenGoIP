/* 00017bbc FUN_00017bbc */

undefined4 FUN_00017bbc(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0004f1b8(*(undefined4 *)(*DAT_00017bf4 + param_1 * 4),
               *(undefined4 *)(*DAT_00017bf8 + param_1 * 4),param_2 & 0xff | 0x1000100,param_1,
               param_4);
  return 0;
}


