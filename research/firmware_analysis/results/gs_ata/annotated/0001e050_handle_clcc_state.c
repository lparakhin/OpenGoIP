/* 0001e050 handle_clcc_state */

void handle_clcc_state(int param_1,int param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  int local_24;
  undefined1 auStack_20 [4];
  int local_1c;
  
  sscanf(param_3 + 6,DAT_0001e258 /* %d,%d,%d */,&local_1c,auStack_20,&local_24);
  if (local_24 == 0) {
    emit_event_to_gsm(param_1,DAT_0001e25c /* GSMInCall */,0);
    ata_emit_event(param_1,DAT_0001e260 /* GSMInCalling */,0);
    *(int *)(param_2 + 0x234) = local_1c;
  }
  else if (local_24 == 3) {
    ata_emit_event(param_1,DAT_0001e264 /* GSMAlerting */,0);
    emit_event_to_gsm(param_1,DAT_0001e264 /* GSMAlerting */,0);
  }
  else if (local_24 == 4) {
    iVar1 = disable_in(param_1);
    if (iVar1 == 0) {
      pcVar2 = strchr(param_3,0x22);
      if (pcVar2 != (char *)0x0) {
        pcVar2 = pcVar2 + 1;
        pcVar3 = strchr(pcVar2,0x22);
        if (pcVar3 != (char *)0x0) {
          *pcVar3 = '\0';
        }
        if (*(void **)(param_1 + 0x674) != (void *)0x0) {
          free(*(void **)(param_1 + 0x674));
        }
        *(undefined4 *)(param_1 + 0x674) = 0;
        if ((pcVar2 != (char *)0x0) && (sVar4 = strlen(pcVar2), sVar4 != 0)) {
          pcVar2 = strdup(pcVar2);
          uVar5 = DAT_0001e274 /* CID=%s */;
          *(char **)(param_1 + 0x674) = pcVar2;
          __debug_log(4,DAT_0001e278 /* handle_clcc_state */,DAT_0001e27c /* console.c */,DAT_0001e280,uVar5,pcVar2);
        }
      }
      emit_event_to_gsm(param_1,DAT_0001e284 /* GSMIncoming */,0);
      ata_emit_event(param_1,DAT_0001e284 /* GSMIncoming */,0);
    }
    else {
      pcVar2 = (char *)getsyscfg(DAT_0001e268 /* GSM_DISIN_HDL_IGN */);
      if ((pcVar2 == (char *)0x0) || (iVar1 = strcmp(pcVar2,DAT_0001e26c), iVar1 != 0)) {
        ata_emit_event(param_1,DAT_0001e270 /* GSMDropCall */,0);
        gsm_push_command3(param_2,1,0xffffffff);
      }
    }
  }
  else if (local_24 == 6) {
    if (*(char *)(param_2 + 0x231) == '\0') {
      emit_event_to_gsm(param_1,DAT_0001e290 /* GSMOutCall */,0);
      uVar5 = DAT_0001e270 /* GSMDropCall */;
    }
    else {
      uVar5 = DAT_0001e288 /* GSMCCallDrop */;
      if (*(int *)(param_2 + 0x234) != local_1c) {
        uVar5 = DAT_0001e28c /* GSMWCallDrop */;
      }
    }
    ata_emit_event(param_1,uVar5,0);
    *(undefined1 *)(param_2 + 0x231) = 0;
  }
  return;
}


