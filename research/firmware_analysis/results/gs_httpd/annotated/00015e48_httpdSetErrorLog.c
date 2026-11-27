/* 00015e48 httpdSetErrorLog */

void httpdSetErrorLog(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + DAT_00015e60) = param_2;
  return;
}


