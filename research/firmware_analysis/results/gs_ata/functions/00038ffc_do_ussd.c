/* 00038ffc do_ussd */

undefined4 do_ussd(int *param_1,undefined4 param_2,undefined4 param_3)

{
  do_ussd_atcmd(*(undefined4 *)(*param_1 + 0x5ac),param_3,0xffffffff);
  return 0;
}


