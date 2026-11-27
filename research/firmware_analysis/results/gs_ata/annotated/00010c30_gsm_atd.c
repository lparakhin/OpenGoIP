/* 00010c30 gsm_atd */

void gsm_atd(int param_1,undefined4 param_2)

{
  int iVar1;
  char acStack_110 [256];
  
  if ((*(int *)(param_1 + 0x210) == 0) || (iVar1 = is_ussd(param_2), iVar1 == 0)) {
    snprintf(acStack_110,0x100,DAT_00010cac /* ATD%s; */,param_2);
    gsm_push_command_at_head(param_1,acStack_110,DAT_00010cb0);
  }
  else {
    do_ussd_atcmd(param_1,param_2,0xffffffff);
    *(undefined1 *)(param_1 + 0x214) = 1;
  }
  return;
}


