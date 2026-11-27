/* 0000a53c FUN_0000a53c */

undefined4 FUN_0000a53c(int param_1,char *param_2,undefined4 param_3)

{
  char acStack_110 [256];
  
  if (*(int *)(param_1 + 0x260) == 1) {
    FUN_000520dc(0,DAT_0000a5f0 /* "do_ussd_atcmd" */,DAT_0000a5f4 /* "atcmd.c" */,DAT_0000a5f8,DAT_0000a5ec /* "channel already sending ussd!!!" */);
  }
  else if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    *(undefined4 *)(param_1 + 0x260) = 1;
    *(undefined4 *)(param_1 + 0x1a0) = 3;
    snprintf(acStack_110,0x100,DAT_0000a5fc /* "AT+CUSD=1,\"%.256s\"" */,param_2);
    FUN_00009da8(param_1,acStack_110,param_3,DAT_0000a600 /* "+CUSD:" */,0xd,0xffffffff);
    return 0;
  }
  return 0xffffffff;
}


