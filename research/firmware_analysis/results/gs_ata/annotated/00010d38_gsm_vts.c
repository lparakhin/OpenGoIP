/* 00010d38 gsm_vts */

void gsm_vts(undefined4 param_1,uint param_2)

{
  char acStack_10c [256];
  
  snprintf(acStack_10c,0x100,DAT_00010d80 /* AT+VTS=%c */,param_2 & 0xff);
  gsm_push_command2(param_1,acStack_10c,0xffffffff,DAT_00010d84 /* AT+VTS */,0);
  return;
}


