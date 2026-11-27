/* 00010cb4 gsm_atd2 */

void gsm_atd2(int param_1,undefined4 param_2)

{
  int iVar1;
  char acStack_110 [256];
  
  if ((*(int *)(param_1 + 0x210) == 0) || (iVar1 = is_ussd(param_2), iVar1 == 0)) {
    snprintf(acStack_110,0x100,DAT_00010d30 /* ATD%s; */,param_2);
    gsm_push_command(param_1,acStack_110,DAT_00010d34);
  }
  else {
    do_ussd_atcmd(param_1,param_2,0xffffffff);
    *(undefined1 *)(param_1 + 0x214) = 1;
  }
  return;
}


