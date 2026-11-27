/* 0002bdc4 FUN_0002bdc4 */

void FUN_0002bdc4(int param_1)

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
  
  puVar1 = DAT_0002c0c0;
  if (*DAT_0002c0bc == 0) {
    uVar3 = *DAT_0002c0c0;
LAB_0002c0b0:
    FUN_0002a834(param_1,uVar3);
  }
  else {
    if ((*DAT_0002c0c4 == 1) || ((*DAT_0002c0c4 == 0 && (*DAT_0002c0c8 == 1)))) {
      __debug_log(4,DAT_0002c0d4 /* operator_determined_barring */,DAT_0002c0d8 /* fxo_state.c */,DAT_0002c0d0,DAT_0002c0cc /* channel%d gsm_dial_try=%d dialing=%s */,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),
                  (char *)(param_1 + 0x2b4));
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 != 2) || (sVar2 = strlen((char *)(param_1 + 0x2b4)), sVar2 == 0)) {
        uVar3 = *DAT_0002c0c0;
        *(undefined4 *)(param_1 + 0x550) = 0;
        goto LAB_0002c0b0;
      }
      emit_event_to_gsm(param_1,DAT_0002c0dc /* GSMOutCall */,0);
LAB_0002bf14:
      emit_event_to_gsm(param_1,DAT_0002c0e4 /* GSMDial2 */,param_1 + 0x2b4);
      uVar6 = 10;
      uVar3 = DAT_0002c0e8 /* FXO CALLING STATE */;
      uVar4 = DAT_0002c0ec;
LAB_0002c090:
      uVar7 = 0;
    }
    else {
      __s = (char *)(param_1 + 0x2b4);
      __debug_log(4,DAT_0002c0d4 /* operator_determined_barring */,DAT_0002c0d8 /* fxo_state.c */,DAT_0002c0d0,DAT_0002c0e0 /* channel%d gsm_dial_try=%d dialing=%s code=%d */,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),__s,*DAT_0002c0c0);
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 == 2) && (sVar2 = strlen(__s), sVar2 != 0)) {
        emit_event_to_gsm(param_1,DAT_0002c0dc /* GSMOutCall */,0);
        goto LAB_0002bf14;
      }
      if ((*(int *)(param_1 + 0x550) != 1) || (sVar2 = strlen(__s), sVar2 == 0)) {
        uVar3 = *puVar1;
        goto LAB_0002c0b0;
      }
      memset(acStack_5c,0,0x40);
      iVar5 = snprintf(acStack_5c,0x40,DAT_0002c0f0 /* CLINE%d */,*puVar1);
      unix_write(param_1,acStack_5c,iVar5);
      emit_event_to_gsm(param_1,DAT_0002c0dc /* GSMOutCall */,0);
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
      sprintf(acStack_7c,DAT_0002c0f4 /* LINE%d_STATE */,*(int *)(param_1 + 0x2ac) + 1);
      setsyscfg(acStack_7c,DAT_0002c0f8 /* IDLE */);
      emit_gsm_state(param_1,DAT_0002c0fc /* CHANGE LINE */,0);
      smb_log(param_1,DAT_0002c100 /* call CHANGE LINE */);
      emit_gsm_state(param_1,DAT_0002c0f8 /* IDLE */,0);
      smb_log(param_1,DAT_0002c104 /* call done:0 */);
      sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
      if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0'))
      {
        uVar6 = 0x1e;
        uVar3 = DAT_0002c10c /* FXO IDLE STATE */;
        uVar4 = DAT_0002c110;
        goto LAB_0002c090;
      }
      unix_write(param_1,DAT_0002c108,2);
      uVar6 = 2;
      uVar3 = DAT_0002c10c /* FXO IDLE STATE */;
      uVar4 = DAT_0002c110;
      uVar7 = DAT_0002c114 /* AutoDial */;
    }
    _ata_load_state(param_1,uVar3,uVar4,uVar6,1,uVar7);
  }
  return;
}


