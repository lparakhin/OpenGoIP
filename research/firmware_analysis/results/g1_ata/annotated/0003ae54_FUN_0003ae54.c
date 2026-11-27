/* 0003ae54 FUN_0003ae54 */

void FUN_0003ae54(int param_1,char *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char local_38 [32];
  
  memset(local_38,0,0x20);
  iVar1 = strcmp(param_2,DAT_0003af48 /* "@eth0_ip" */);
  if (iVar1 == 0) {
    iVar1 = FUN_00040e80(DAT_0003af4c /* "@ppp0_ip" */);
    if (iVar1 == 0) {
      pcVar2 = (char *)FUN_00040e80(DAT_0003af50 /* "LAN_PORT_DEV" */);
      if (pcVar2 != (char *)0x0) {
        pcVar2 = strdup(pcVar2);
        iVar1 = FUN_0002540c(DAT_0003af54 /* "@%s_ip" */,pcVar2);
        free(pcVar2);
      }
      goto LAB_0003aee4;
    }
  }
  else {
    iVar1 = FUN_00040e80(param_2);
LAB_0003aee4:
    if (iVar1 == 0) {
      local_38[0] = '0';
      goto LAB_0003af04;
    }
  }
  sprintf(local_38,DAT_0003af58,iVar1);
LAB_0003af04:
  if (param_3 == 0) {
    param_3 = FUN_00040e80(DAT_0003af5c /* "LANG" */);
  }
  sprintf((char *)(param_1 + 0x1c7),DAT_0003af58,param_3);
  FUN_0000b310(param_1 + 0x118,local_38);
  return;
}


