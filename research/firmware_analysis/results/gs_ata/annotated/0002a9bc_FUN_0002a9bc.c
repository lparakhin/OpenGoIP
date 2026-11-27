/* 0002a9bc FUN_0002a9bc */

void FUN_0002a9bc(int param_1)

{
  undefined4 *puVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *__s;
  undefined4 uVar7;
  char acStack_7c [32];
  char acStack_5c [64];
  
  puVar1 = DAT_0002acb8;
  if (*DAT_0002acb4 == 0) {
    uVar3 = *DAT_0002acb8;
LAB_0002aca8:
    FUN_0002a834(param_1,uVar3);
  }
  else {
    if ((*DAT_0002acbc == 1) || ((*DAT_0002acbc == 0 && (*DAT_0002acc0 == 1)))) {
      __debug_log(4,DAT_0002accc /* call_party_busy */,DAT_0002acd0 /* fxo_state.c */,DAT_0002acc8,DAT_0002acc4 /* channel%d gsm_dial_try=%d dialing=%s */,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),
                  (char *)(param_1 + 0x2b4));
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 != 2) || (sVar2 = strlen((char *)(param_1 + 0x2b4)), sVar2 == 0)) {
        uVar3 = *DAT_0002acb8;
        *(undefined4 *)(param_1 + 0x550) = 0;
        goto LAB_0002aca8;
      }
      emit_event_to_gsm(param_1,DAT_0002acd4 /* GSMOutCall */,0);
LAB_0002ab0c:
      emit_event_to_gsm(param_1,DAT_0002acdc /* GSMDial2 */,param_1 + 0x2b4);
      uVar6 = 10;
      uVar3 = DAT_0002ace0 /* FXO CALLING STATE */;
      uVar4 = DAT_0002ace4;
LAB_0002ac88:
      uVar7 = 0;
    }
    else {
      __s = (char *)(param_1 + 0x2b4);
      __debug_log(4,DAT_0002accc /* call_party_busy */,DAT_0002acd0 /* fxo_state.c */,DAT_0002acc8,DAT_0002acd8 /* channel%d gsm_dial_try=%d dialing=%s code=%d */,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),__s,*DAT_0002acb8);
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 == 2) && (sVar2 = strlen(__s), sVar2 != 0)) {
        emit_event_to_gsm(param_1,DAT_0002acd4 /* GSMOutCall */,0);
        goto LAB_0002ab0c;
      }
      if ((*(int *)(param_1 + 0x550) != 1) || (sVar2 = strlen(__s), sVar2 == 0)) {
        uVar3 = *puVar1;
        goto LAB_0002aca8;
      }
      memset(acStack_5c,0,0x40);
      iVar5 = snprintf(acStack_5c,0x40,DAT_0002ace8 /* CLINE%d */,*puVar1);
      unix_write(param_1,acStack_5c,iVar5);
      emit_event_to_gsm(param_1,DAT_0002acd4 /* GSMOutCall */,0);
      *(undefined4 *)(param_1 + 0x7f4) = 0;
      *(undefined4 *)(param_1 + 0x65c) = 0;
      if (*(void **)(param_1 + 0x674) != (void *)0x0) {
        free(*(void **)(param_1 + 0x674));
      }
      *(undefined4 *)(param_1 + 0x674) = 0;
      *(undefined4 *)(param_1 + 0x660) = 0;
      *(undefined4 *)(param_1 + 0x550) = 0;
      fxo_hook_down(param_1,0);
      memset(__s,0,0x40);
      sprintf(acStack_7c,DAT_0002acec /* LINE%d_STATE */,*(int *)(param_1 + 0x2ac) + 1);
      setsyscfg(acStack_7c,DAT_0002acf0 /* IDLE */);
      emit_gsm_state(param_1,DAT_0002acf4 /* CHANGE LINE */,0);
      smb_log(param_1,DAT_0002acf8 /* call CHANGE LINE */);
      emit_gsm_state(param_1,DAT_0002acf0 /* IDLE */,0);
      smb_log(param_1,DAT_0002acfc /* call done:0 */);
      sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
      if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0'))
      {
        uVar6 = 0x1e;
        uVar3 = DAT_0002ad04 /* FXO IDLE STATE */;
        uVar4 = DAT_0002ad08;
        goto LAB_0002ac88;
      }
      unix_write(param_1,DAT_0002ad00,2);
      uVar6 = 2;
      uVar3 = DAT_0002ad04 /* FXO IDLE STATE */;
      uVar4 = DAT_0002ad08;
      uVar7 = DAT_0002ad0c /* AutoDial */;
    }
    _ata_load_state(param_1,uVar3,uVar4,uVar6,1,uVar7);
  }
  return;
}


