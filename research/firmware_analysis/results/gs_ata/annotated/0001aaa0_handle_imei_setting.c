/* 0001aaa0 handle_imei_setting */

void handle_imei_setting(void)

{
  int iVar1;
  char *__s2;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char acStack_30 [32];
  
  iVar5 = 0;
  if (0 < *DAT_0001acc0) {
    do {
      iVar1 = get_channel_by_id(iVar5);
      if (iVar1 != 0) {
        iVar4 = *(int *)(iVar1 + 0x5ac);
        __s2 = (char *)get_syscfg(DAT_0001acc4 /* LINE%d_GSM_IMEI */,*(int *)(iVar1 + 0x2ac) + 1);
        if ((*(char **)(iVar1 + 0x678) == (char *)0x0) ||
           (iVar2 = strcmp(*(char **)(iVar1 + 0x678),__s2), iVar2 != 0)) {
          set_imei(iVar4,1);
          *(undefined1 *)(iVar4 + 0x229) = 0;
          if (*(int *)(iVar4 + 0x220) != 0) {
            gsm_push_command(iVar4,DAT_0001acc8 /* AT+GTSET="SMSNUM",2 */,1000);
            if ((*DAT_0001acc0 < *DAT_0001accc) || (*DAT_0001accc == *(int *)(iVar1 + 0x2ac) + 1)) {
              __debug_log(4,DAT_0001acd4 /* handle_imei_setting */,DAT_0001acd8 /* callback.c */,DAT_0001acdc,DAT_0001acd0 /* gsm%d cli_type==%d */,
                          *(int *)(*(int *)(iVar4 + 0x10c) + 0x2ac) + 1,
                          *(undefined1 *)(iVar4 + 0x17d));
            }
            uVar3 = DAT_0001ace4 /* AT+QCFG="SIM/Type",1 */;
            if ((*DAT_0001ace0 != 0) ||
               (uVar3 = DAT_0001acec /* AT+GTSET="SIMPIPE",2 */, DAT_0001ace8 == (*(uint *)(iVar4 + 0x17c) & 0xffff))) {
              gsm_push_command(iVar4,uVar3,2000);
            }
          }
          if (*(char *)(iVar4 + 0x22a) != '\0') {
            start_timer(*(undefined4 *)(iVar4 + 0x164),0xffffffff);
          }
          if (*DAT_0001acf0 == 0) {
            uVar3 = DAT_0001acf8 /* AT+CFUN=1,1 */;
            if (*DAT_0001ace0 == 0) {
              uVar3 = DAT_0001acfc /* AT+CFUN=15 */;
            }
            gsm_push_command(iVar4,uVar3,DAT_0001ad00);
          }
          else {
            ata_emit_event(iVar4,DAT_0001acf4 /* GSMDLReboot */,0);
          }
          gsm_logout(iVar4);
          sprintf(acStack_30,DAT_0001ad04 /* LINE%d_GSM_SIM */,*(int *)(*(int *)(iVar4 + 0x10c) + 0x2ac) + 1);
          setsyscfg(acStack_30,DAT_0001ad08);
          start_timer(*(undefined4 *)(iVar4 + 300),0xffffffff);
          if (*(char *)(iVar4 + 0x228) == '\0') {
            start_timer(*(undefined4 *)(iVar4 + 0x144),0xffffffff);
          }
          *(undefined1 *)(iVar4 + 0x22b) = 0;
          smb_write(*(undefined4 *)(iVar4 + 0x10c),DAT_0001ad0c /* MLOGOUT */,7);
          smb_log(*(undefined4 *)(iVar4 + 0x10c),DAT_0001ad10 /* operator  */);
          smb_log(*(undefined4 *)(iVar4 + 0x10c),DAT_0001ad14 /* CSQ  */);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *DAT_0001acc0);
  }
  return;
}


