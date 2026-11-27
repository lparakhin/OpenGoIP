/* 0001cd94 handle_sms */

void handle_sms(int param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char acStack_264 [32];
  char acStack_244 [32];
  char acStack_224 [256];
  char acStack_124 [256];
  
  *(undefined4 *)(*(int *)(param_1 + 0x5bc) + DAT_0001d168) = 0;
  iVar6 = *(int *)(param_1 + 0x5ac);
  pcVar1 = (char *)getsyscfg(DAT_0001d16c /* INFO_IGNORE */);
  if ((((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) ||
      (iVar3 = atoi(pcVar1), iVar3 == 0)) &&
     (iVar3 = strcasecmp((char *)(param_2 + 0x6e),DAT_0001d170 /* ###INFO### */), iVar3 == 0)) {
    memset(acStack_124,0,0x100);
    uVar4 = getsyscfg(DAT_0001d174 /* @version */);
    iVar3 = snprintf(acStack_124,0x100,DAT_0001d178,uVar4);
    pcVar1 = (char *)getsyscfg(DAT_0001d17c /* @ppp0_ip */);
    if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
      pcVar1 = (char *)getsyscfg(DAT_0001d184 /* @eth0_ip */);
    }
    iVar5 = snprintf(acStack_124 + iVar3,0x100,DAT_0001d180 /* LAN=%s\n */,pcVar1);
    uVar4 = getsyscfg(DAT_0001d188 /* @eth1_ip */);
    pcVar1 = acStack_124;
    snprintf(pcVar1 + iVar3 + iVar5,0x100,DAT_0001d18c /* PC=%s\n */,uVar4);
    iVar3 = *(int *)(param_1 + 0x5ac);
    smb_log(*(undefined4 *)(iVar3 + 0x10c),DAT_0001d190 /* SMS */);
  }
  else {
    pcVar1 = (char *)(param_2 + 0x6e);
    iVar3 = strcasecmp(pcVar1,DAT_0001d194 /* IMEI */);
    if (iVar3 != 0) {
      iVar3 = strncasecmp(pcVar1,DAT_0001d1a0 /* RESET */,5);
      if (iVar3 == 0) {
        pcVar1 = (char *)getsyscfg(DAT_0001d1a4 /* ADMIN_PASSWORD */);
        if ((pcVar1 == (char *)0x0) || (iVar3 = strcmp((char *)(param_2 + 0x74),pcVar1), iVar3 != 0)
           ) goto LAB_0001d0fc;
        __debug_log(4,DAT_0001d1ac /* handle_sms */,DAT_0001d1b0 /* console.c */,DAT_0001d1b4,DAT_0001d1a8 /* reseting... */);
        syscfg_reset();
        sleep(2);
      }
      else {
        iVar3 = strncasecmp(pcVar1,DAT_0001d1b8 /* REBOOT */,6);
        if (iVar3 != 0) {
          iVar3 = strncasecmp(pcVar1,DAT_0001d1c4 /* SIMEXP RESET */,0xc);
          if (iVar3 == 0) {
            pcVar1 = (char *)getsyscfg(DAT_0001d1a4 /* ADMIN_PASSWORD */);
            if ((pcVar1 != (char *)0x0) &&
               (iVar3 = strcmp((char *)(param_2 + 0x7b),pcVar1), iVar3 == 0)) {
              sim_exp_reset(*(undefined4 *)(param_1 + 0x298),1);
            }
          }
          else {
            iVar3 = strncasecmp(pcVar1,DAT_0001d1c8 /* GSMNUM */,6);
            if (iVar3 == 0) {
              sprintf(acStack_264,DAT_0001d1cc /* L%d_GSM_NUMBER */,*(int *)(param_1 + 0x2ac) + 1);
              setsyscfg(acStack_264,param_2 + 0x75);
              syscfg_save();
            }
            else {
              iVar3 = sms_op_mode();
              if (iVar3 == 1) {
                handle_sms_dial(param_1,param_2);
              }
              else {
                iVar3 = sms_op_mode();
                if (iVar3 == 2) {
                  FUN_0001c020(param_1,param_2);
                }
                else {
                  *(undefined4 *)(*(int *)(param_1 + 0x5bc) + DAT_0001d168) = 1;
                }
              }
            }
          }
          goto LAB_0001d0fc;
        }
        pcVar1 = (char *)getsyscfg(DAT_0001d1a4 /* ADMIN_PASSWORD */);
        if ((pcVar1 == (char *)0x0) || (iVar3 = strcmp((char *)(param_2 + 0x75),pcVar1), iVar3 != 0)
           ) goto LAB_0001d0fc;
        __debug_log(4,DAT_0001d1ac /* handle_sms */,DAT_0001d1b0 /* console.c */,DAT_0001d1c0,DAT_0001d1bc /* rebooting... */);
      }
      dev_reboot();
      goto LAB_0001d0fc;
    }
    pcVar1 = acStack_224;
    memset(pcVar1,0,0x100);
    sprintf(acStack_244,DAT_0001d198 /* LINE%d_GSM_IMEI */,*(int *)(param_1 + 0x2ac) + 1);
    uVar4 = getsyscfg(acStack_244);
    snprintf(pcVar1,0x100,DAT_0001d19c /* IMEI:%s */,uVar4);
    iVar3 = *(int *)(param_1 + 0x5ac);
    smb_log(*(undefined4 *)(iVar3 + 0x10c),DAT_0001d190 /* SMS */);
  }
  (**(code **)(iVar3 + 0x8f4))(iVar3,param_2 + 0x10,pcVar1,0,0);
LAB_0001d0fc:
  iVar3 = param_2 + 0x10;
  iVar5 = param_2 + 0x6e;
  save_sms(param_1,iVar3,iVar5,0);
  if (*DAT_0001d1d0 == 0) {
    new_recv(*(undefined4 *)(iVar6 + 0x154),iVar3,iVar5,param_3,
             *(undefined4 *)(*(int *)(param_1 + 0x5bc) + DAT_0001d168),param_2 + 0x30);
  }
  check_auto_sms(param_1,iVar3,iVar5);
  return;
}


