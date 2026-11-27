/* 0001cb80 register_itimer */

undefined4 register_itimer(undefined4 param_1,undefined4 param_2)

{
  *DAT_0001cbb0 = param_1;
  *DAT_0001cbb4 = param_2;
  signal(0xe,DAT_0001cbb8);
  return 0;
}


