/* 0001cbc4 register_itimer */

undefined4 register_itimer(undefined4 param_1,undefined4 param_2)

{
  *DAT_0001cc0c = param_1;
  *DAT_0001cc10 = param_2;
  signal(0xe,DAT_0001cc14);
  return 0;
}


