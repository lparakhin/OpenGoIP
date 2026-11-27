/* 00018b6c FUN_00018b6c */

undefined4 FUN_00018b6c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0004e610(*(undefined4 *)(*DAT_00018ba8 + param_1 * 4),
               *(undefined4 *)(*DAT_00018bac + param_1 * 4),(param_2 & 1) << 2 | 0x8000008,param_1,
               param_4);
  return 0;
}


