/* 0002e27c FUN_0002e27c */

void FUN_0002e27c(int param_1)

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
  
  puVar1 = DAT_0002e578;
  if (*DAT_0002e574 == 0) {
    uVar3 = *DAT_0002e578;
LAB_0002e568:
    FUN_0002a834(param_1,uVar3);
  }
  else {
    if ((*DAT_0002e57c == 1) || ((*DAT_0002e57c == 0 && (*DAT_0002e580 == 1)))) {
      __debug_log(4,DAT_0002e58c /* call_not_available */,DAT_0002e590 /* fxo_state.c */,DAT_0002e588,DAT_0002e584 /* channel%d gsm_dial_try=%d dialing=%s */,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),
                  (char *)(param_1 + 0x2b4));
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 != 2) || (sVar2 = strlen((char *)(param_1 + 0x2b4)), sVar2 == 0)) {
        uVar3 = *DAT_0002e578;
        *(undefined4 *)(param_1 + 0x550) = 0;
        goto LAB_0002e568;
      }
      emit_event_to_gsm(param_1,DAT_0002e594 /* GSMOutCall */,0);
LAB_0002e3cc:
      emit_event_to_gsm(param_1,DAT_0002e59c /* GSMDial2 */,param_1 + 0x2b4);
      uVar6 = 10;
      uVar3 = DAT_0002e5a0 /* FXO CALLING STATE */;
      uVar4 = DAT_0002e5a4;
LAB_0002e548:
      uVar7 = 0;
    }
    else {
      __s = (char *)(param_1 + 0x2b4);
      __debug_log(4,DAT_0002e58c /* call_not_available */,DAT_0002e590 /* fxo_state.c */,DAT_0002e588,DAT_0002e598 /* channel%d gsm_dial_try=%d dialing=%s code=%d */,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),__s,*DAT_0002e578);
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 == 2) && (sVar2 = strlen(__s), sVar2 != 0)) {
        emit_event_to_gsm(param_1,DAT_0002e594 /* GSMOutCall */,0);
        goto LAB_0002e3cc;
      }
      if ((*(int *)(param_1 + 0x550) != 1) || (sVar2 = strlen(__s), sVar2 == 0)) {
        uVar3 = *puVar1;
        goto LAB_0002e568;
      }
      memset(acStack_5c,0,0x40);
      iVar5 = snprintf(acStack_5c,0x40,DAT_0002e5a8 /* CLINE%d */,*puVar1);
      unix_write(param_1,acStack_5c,iVar5);
      emit_event_to_gsm(param_1,DAT_0002e594 /* GSMOutCall */,0);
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
      sprintf(acStack_7c,DAT_0002e5ac /* LINE%d_STATE */,*(int *)(param_1 + 0x2ac) + 1);
      setsyscfg(acStack_7c,DAT_0002e5b0 /* IDLE */);
      emit_gsm_state(param_1,DAT_0002e5b4 /* CHANGE LINE */,0);
      smb_log(param_1,DAT_0002e5b8 /* call CHANGE LINE */);
      emit_gsm_state(param_1,DAT_0002e5b0 /* IDLE */,0);
      smb_log(param_1,DAT_0002e5bc /* call done:0 */);
      sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
      if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0'))
      {
        uVar6 = 0x1e;
        uVar3 = DAT_0002e5c4 /* FXO IDLE STATE */;
        uVar4 = DAT_0002e5c8;
        goto LAB_0002e548;
      }
      unix_write(param_1,DAT_0002e5c0,2);
      uVar6 = 2;
      uVar3 = DAT_0002e5c4 /* FXO IDLE STATE */;
      uVar4 = DAT_0002e5c8;
      uVar7 = DAT_0002e5cc /* AutoDial */;
    }
    _ata_load_state(param_1,uVar3,uVar4,uVar6,1,uVar7);
  }
  return;
}


