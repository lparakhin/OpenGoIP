/* 00027204 imei_auto_setting */

void imei_auto_setting(int param_1)

{
  size_t sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char acStack_b0 [128];
  char acStack_30 [32];
  
  stop_timer(*(undefined4 *)(param_1 + 0x828));
  *(undefined1 *)(param_1 + 0x82c) = 1;
  if (*(int *)(param_1 + 0x65c) == 0) {
    iVar4 = *(int *)(param_1 + 0x5ac);
    setting_imei(iVar4,*(undefined4 *)(param_1 + 0x2ac));
    *(undefined1 *)(iVar4 + 0x22b) = 0;
    *(undefined1 *)(iVar4 + 0x229) = 0;
    if (*(int *)(iVar4 + 0x220) != 0) {
      gsm_push_command(iVar4,DAT_00027390 /* AT+GTSET="SMSNUM",2 */,1000);
      uVar2 = DAT_00027398 /* AT+QCFG="SIM/Type",1 */;
      if ((*DAT_00027394 == 0) &&
         (uVar2 = DAT_000273a0 /* AT+GTSET="SIMPIPE",2 */, DAT_0002739c != (*(uint *)(iVar4 + 0x17c) & 0xffff))) {
        uVar2 = DAT_000273a4 /* AT+GTSET="SIMPIPE",1 */;
      }
      gsm_push_command(iVar4,uVar2,2000);
    }
    if (*DAT_000273a8 == 0) {
      uVar3 = DAT_000273b4;
      uVar2 = DAT_000273b0 /* AT+CFUN=1,1 */;
      if (*DAT_00027394 == 0) {
        uVar3 = 0xffffffff;
        uVar2 = DAT_000273b8 /* AT+CFUN=15 */;
      }
      gsm_push_command(iVar4,uVar2,uVar3);
    }
    else {
      ata_emit_event(iVar4,DAT_000273ac /* GSMDLReboot */,0);
    }
    if (*(char *)(iVar4 + 0x22a) != '\0') {
      start_timer(*(undefined4 *)(iVar4 + 0x164),0xffffffff);
    }
    gsm_logout(iVar4);
    if (*(int *)(*(int *)(iVar4 + 0x10c) + 0x678) != 0) {
      snprintf(acStack_b0,0x80,DAT_000273bc /* IMEI%s */);
      sVar1 = strlen(acStack_b0);
      smb_write(*(undefined4 *)(iVar4 + 0x10c),acStack_b0,sVar1);
    }
    sprintf(acStack_30,DAT_000273c0 /* LINE%d_GSM_SIM */,*(int *)(*(int *)(iVar4 + 0x10c) + 0x2ac) + 1);
    setsyscfg(acStack_30,DAT_000273c4);
    start_timer(*(undefined4 *)(iVar4 + 300),0xffffffff);
    *(undefined1 *)(param_1 + 0x82c) = 0;
  }
  start_timer(*(undefined4 *)(param_1 + 0x828),0xffffffff);
  return;
}


