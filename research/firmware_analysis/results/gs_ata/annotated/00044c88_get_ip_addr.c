/* 00044c88 get_ip_addr */

void get_ip_addr(int param_1,char *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char local_38 [32];
  
  memset(local_38,0,0x20);
  iVar1 = strcmp(param_2,DAT_00044d80 /* @eth0_ip */);
  if (iVar1 == 0) {
    iVar1 = getsyscfg(DAT_00044d84 /* @ppp0_ip */);
    if (iVar1 == 0) {
      pcVar2 = (char *)getsyscfg(DAT_00044d88 /* LAN_PORT_DEV */);
      if (pcVar2 != (char *)0x0) {
        pcVar2 = strdup(pcVar2);
        iVar1 = get_syscfg(DAT_00044d8c /* @%s_ip */,pcVar2);
        free(pcVar2);
      }
      goto LAB_00044d18;
    }
  }
  else {
    iVar1 = getsyscfg(param_2);
LAB_00044d18:
    if (iVar1 == 0) {
      local_38[0] = '0';
      goto LAB_00044d38;
    }
  }
  sprintf(local_38,DAT_00044d90,iVar1);
LAB_00044d38:
  if (param_3 == 0) {
    param_3 = getsyscfg(DAT_00044d94 /* LANG */);
  }
  sprintf((char *)(param_1 + 0x253),DAT_00044d90,param_3);
  dsp_play_digit(param_1 + 0x118,local_38);
  return;
}


