/* 0001e5a8 handle_creg */

void handle_creg(int param_1,int param_2,int *param_3,char *param_4,int param_5)

{
  byte bVar1;
  int *piVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  int local_1cc;
  int local_1c8;
  char acStack_1c4 [32];
  char acStack_1a4 [64];
  char acStack_164 [32];
  char acStack_144 [32];
  char acStack_124 [32];
  char acStack_104 [32];
  char acStack_e4 [32];
  char acStack_c4 [32];
  char acStack_a4 [128];
  
  if (param_5 == 1) {
    local_1cc = -1;
    local_1c8 = 2;
    memset(acStack_a4,0,0x80);
    pcVar3 = strchr(param_4,0x22);
    if (pcVar3 == (char *)0x0) {
      sscanf(param_4,DAT_0001ec7c /* +CREG: %d,%d */,&local_1c8,&local_1cc);
      set_cellinfo(param_3,0);
      if (local_1cc == -1) {
        return;
      }
    }
    else {
      pcVar3 = acStack_a4;
      sscanf(param_4,DAT_0001ec74 /* +CREG: %d,%d,%s */,&local_1c8,&local_1cc,acStack_a4);
      sVar4 = strlen(acStack_a4);
      if ((sVar4 == 0) || (local_1cc == -1)) {
        local_1c8 = 2;
        sscanf(param_4,DAT_0001ec78 /* +CREG: %d,%s */,&local_1cc,acStack_a4,pcVar3);
        sVar4 = strlen(acStack_a4);
        if (sVar4 == 0) {
          return;
        }
        if (local_1cc == -1) {
          return;
        }
      }
      set_cellinfo(param_3,acStack_a4);
    }
    sVar4 = strlen(acStack_a4);
    if (sVar4 != 0) {
      emit_gsm_cell_info(param_1,acStack_a4);
    }
    piVar2 = DAT_0001ec80;
    if (((*DAT_0001ec80 == 0) && (local_1c8 == 0)) && (-1 < local_1cc)) {
      gsm_push_command(param_2,DAT_0001ec84 /* AT+CREG=2 */,0xffffffff);
    }
    if (local_1cc != 1 && local_1cc != 5) {
      if (*(int *)(param_2 + 0x18c) != 0) {
        sprintf(acStack_c4,DAT_0001ec8c /* LINE%d_%s */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001ec88 /* GSM_STATUS */);
        setsyscfg(acStack_c4,DAT_0001ec90 /* LOGOUT */);
        sprintf(acStack_e4,DAT_0001ec8c /* LINE%d_%s */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001ec94 /* GSM_CUR_BST */);
        setsyscfg(acStack_e4,DAT_0001ec98);
        sprintf(acStack_104,DAT_0001ec8c /* LINE%d_%s */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001ec9c /* LAC */);
        setsyscfg(acStack_104,DAT_0001ec98);
        sprintf(acStack_124,DAT_0001ec8c /* LINE%d_%s */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001eca0 /* GPRS_LOGIN */);
        setsyscfg(acStack_124,DAT_0001eca4);
        sprintf(acStack_144,DAT_0001ec8c /* LINE%d_%s */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001eca8 /* GPRS_ATT */);
        setsyscfg(acStack_144,DAT_0001eca4);
        sprintf(acStack_164,DAT_0001ecac /* LINE%d_STATE */,*(int *)(param_1 + 0x2ac) + 1);
        setsyscfg(acStack_164,DAT_0001ecb0 /* IDLE */);
        sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
        ata_emit_event(param_1,DAT_0001ecb4 /* GSMDropCall */,0);
        smb_write(param_1,DAT_0001ecb8 /* MLOGOUT */,7);
        set_timer_interval(*(undefined4 *)(param_2 + 0x110),DAT_0001ecbc);
        if (*(int *)(param_2 + 0x154) != 0) {
          sms_cli_register();
        }
        iVar6 = *(int *)(param_2 + 0x160);
        if ((iVar6 != 0) && (*(char *)(iVar6 + 0x98) == '\x01')) {
          start_timer(*(undefined4 *)(iVar6 + 8),0xffffffff);
          start_timer(*(undefined4 *)(*(int *)(param_2 + 0x160) + 0xc),0xffffffff);
        }
        uVar5 = DAT_0001ecc4;
        if (*(int *)(param_2 + 0x220) != 0) {
          uVar5 = DAT_0001ecc0;
        }
        set_timer_interval(*(undefined4 *)(param_2 + 0x128),uVar5);
        if ((*(int *)(param_2 + 0x200) != 0) && (*(int *)(param_2 + 0x220) == 0)) {
          start_timer(*(undefined4 *)(param_2 + 0x128),0xffffffff);
        }
        if (*(int *)(param_2 + 0x18c) == 1) {
          smb_write(param_1,DAT_0001ecc8 /* REGSTART */,8);
          start_timer(*(undefined4 *)(param_2 + 0x128),0xffffffff);
        }
        unix_write(param_1,DAT_0001eccc /* HWF */,3);
        if (*(int *)(param_1 + 0x114) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x114) + 0x118) = 500;
        }
        gsm_push_command(param_2,DAT_0001ecd0 /* AT+CPIN? */,1000);
        *(undefined4 *)(param_2 + 0x18c) = 0;
        start_timer(*(undefined4 *)(param_2 + 0x140),0xffffffff);
      }
      if (*piVar2 == 0) {
        if (*DAT_0001ecd4 == 0) {
          if (1 < local_1cc - 3U) goto LAB_0001ec64;
        }
        else if (local_1cc != 3) goto LAB_0001ec64;
        if (*DAT_0001ecd4 != 0) {
          *(undefined4 *)(param_2 + 0x194) = 0;
        }
        if (((*(char *)(param_2 + 0x22a) != '\0') ||
            (gsm_push_command(param_2,DAT_0001ecd8 /* AT+COPS=0 */,DAT_0001ecdc), *(char *)(param_2 + 0x22a) != '\0'
            )) && (bVar1 = *(byte *)(param_2 + 0x22b), *(byte *)(param_2 + 0x22b) = bVar1 + 1,
                  9 < bVar1)) {
          pcVar3 = (char *)get_syscfg(DAT_0001ece0 /* L%d_GSM_OPERATOR */,*(int *)(param_1 + 0x2ac) + 1);
          *(undefined1 *)(param_2 + 0x22b) = 0;
          if ((pcVar3 != (char *)0x0) && (sVar4 = strlen(pcVar3), sVar4 != 0)) {
            sprintf(acStack_1a4,DAT_0001ece4 /* AT+COPS=1,2,"%s" */,pcVar3);
            gsm_push_command2(param_2,acStack_1a4,0xffffffff,DAT_0001ece8 /* AT+COPS */,0);
            stop_timer(*(undefined4 *)(param_2 + 0x164));
            sprintf(acStack_1c4,DAT_0001ec8c /* LINE%d_%s */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001ecec /* GSM_CUR_OPER */);
            setsyscfg(acStack_1c4,DAT_0001ec98);
          }
        }
      }
      goto LAB_0001ec64;
    }
  }
  else {
    if (param_5 != 2) goto LAB_0001ec64;
    iVar6 = atoi(param_4 + 8);
    if (iVar6 < 2) {
      if (*(int *)(param_2 + 0x18c) != 0) {
        sprintf(acStack_1c4,DAT_0001ec8c /* LINE%d_%s */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001ec88 /* GSM_STATUS */);
        setsyscfg(acStack_1c4,DAT_0001ec90 /* LOGOUT */);
        sprintf(acStack_164,DAT_0001ec8c /* LINE%d_%s */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001ec94 /* GSM_CUR_BST */);
        setsyscfg(acStack_164,DAT_0001ec98);
        sprintf(acStack_144,DAT_0001ec8c /* LINE%d_%s */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001ec9c /* LAC */);
        setsyscfg(acStack_144,DAT_0001ec98);
        sprintf(acStack_124,DAT_0001ec8c /* LINE%d_%s */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001eca0 /* GPRS_LOGIN */);
        setsyscfg(acStack_124,DAT_0001eca4);
        sprintf(acStack_104,DAT_0001ec8c /* LINE%d_%s */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001eca8 /* GPRS_ATT */);
        setsyscfg(acStack_104,DAT_0001eca4);
        sprintf(acStack_e4,DAT_0001ecac /* LINE%d_STATE */,*(int *)(param_1 + 0x2ac) + 1);
        setsyscfg(acStack_e4,DAT_0001ecb0 /* IDLE */);
        sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
        smb_write(param_1,DAT_0001ecb8 /* MLOGOUT */,7);
        set_timer_interval(*(undefined4 *)(param_2 + 0x128),DAT_0001ecc0);
        if ((*(int *)(param_2 + 0x200) != 0) && (*(int *)(param_2 + 0x220) == 0)) {
          start_timer(*(undefined4 *)(param_2 + 0x128),0xffffffff);
        }
        if (*(int *)(param_2 + 0x18c) == 1) {
          smb_write(param_1,DAT_0001ecc8 /* REGSTART */,8);
          set_timer_interval(*(undefined4 *)(param_2 + 0x128),DAT_0001ecf0);
          start_timer(*(undefined4 *)(param_2 + 0x128),0xffffffff);
        }
        unix_write(param_1,DAT_0001eccc /* HWF */,3);
        if (*(int *)(param_1 + 0x114) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x114) + 0x118) = 500;
        }
        gsm_push_command(param_2,DAT_0001ecd0 /* AT+CPIN? */,1000);
        *(undefined4 *)(param_2 + 0x18c) = 0;
        start_timer(*(undefined4 *)(param_2 + 0x140),0xffffffff);
      }
      goto LAB_0001ec64;
    }
  }
  stop_timer(*(undefined4 *)(param_2 + 0x128));
  FUN_0001d260(param_2,param_3);
LAB_0001ec64:
  send_channel_status(param_2);
  return;
}


