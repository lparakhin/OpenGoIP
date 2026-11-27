/* 0002e5d0 FUN_0002e5d0 */

void FUN_0002e5d0(int param_1)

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
  
  puVar1 = DAT_0002e8cc;
  if (*DAT_0002e8c8 == 0) {
    uVar3 = *DAT_0002e8cc;
LAB_0002e8bc:
    FUN_0002a834(param_1,uVar3);
  }
  else {
    if ((*DAT_0002e8d0 == 1) || ((*DAT_0002e8d0 == 0 && (*DAT_0002e8d4 == 1)))) {
      __debug_log(4,DAT_0002e8e0 /* call_drop_default_handler */,DAT_0002e8e4 /* fxo_state.c */,DAT_0002e8dc,DAT_0002e8d8 /* channel%d gsm_dial_try=%d dialing=%s */,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),
                  (char *)(param_1 + 0x2b4));
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 != 2) || (sVar2 = strlen((char *)(param_1 + 0x2b4)), sVar2 == 0)) {
        uVar3 = *DAT_0002e8cc;
        *(undefined4 *)(param_1 + 0x550) = 0;
        goto LAB_0002e8bc;
      }
      emit_event_to_gsm(param_1,DAT_0002e8e8 /* GSMOutCall */,0);
LAB_0002e720:
      emit_event_to_gsm(param_1,DAT_0002e8f0 /* GSMDial2 */,param_1 + 0x2b4);
      uVar6 = 10;
      uVar3 = DAT_0002e8f4 /* FXO CALLING STATE */;
      uVar4 = DAT_0002e8f8;
LAB_0002e89c:
      uVar7 = 0;
    }
    else {
      __s = (char *)(param_1 + 0x2b4);
      __debug_log(4,DAT_0002e8e0 /* call_drop_default_handler */,DAT_0002e8e4 /* fxo_state.c */,DAT_0002e8dc,DAT_0002e8ec /* channel%d gsm_dial_try=%d dialing=%s code=%d */,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),__s,*DAT_0002e8cc);
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 == 2) && (sVar2 = strlen(__s), sVar2 != 0)) {
        emit_event_to_gsm(param_1,DAT_0002e8e8 /* GSMOutCall */,0);
        goto LAB_0002e720;
      }
      if ((*(int *)(param_1 + 0x550) != 1) || (sVar2 = strlen(__s), sVar2 == 0)) {
        uVar3 = *puVar1;
        goto LAB_0002e8bc;
      }
      memset(acStack_5c,0,0x40);
      iVar5 = snprintf(acStack_5c,0x40,DAT_0002e8fc /* CLINE%d */,*puVar1);
      unix_write(param_1,acStack_5c,iVar5);
      emit_event_to_gsm(param_1,DAT_0002e8e8 /* GSMOutCall */,0);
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
      sprintf(acStack_7c,DAT_0002e900 /* LINE%d_STATE */,*(int *)(param_1 + 0x2ac) + 1);
      setsyscfg(acStack_7c,DAT_0002e904 /* IDLE */);
      emit_gsm_state(param_1,DAT_0002e908 /* CHANGE LINE */,0);
      smb_log(param_1,DAT_0002e90c /* call CHANGE LINE */);
      emit_gsm_state(param_1,DAT_0002e904 /* IDLE */,0);
      smb_log(param_1,DAT_0002e910 /* call done:0 */);
      sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
      if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0'))
      {
        uVar6 = 0x1e;
        uVar3 = DAT_0002e918 /* FXO IDLE STATE */;
        uVar4 = DAT_0002e91c;
        goto LAB_0002e89c;
      }
      unix_write(param_1,DAT_0002e914,2);
      uVar6 = 2;
      uVar3 = DAT_0002e918 /* FXO IDLE STATE */;
      uVar4 = DAT_0002e91c;
      uVar7 = DAT_0002e920 /* AutoDial */;
    }
    _ata_load_state(param_1,uVar3,uVar4,uVar6,1,uVar7);
  }
  return;
}


