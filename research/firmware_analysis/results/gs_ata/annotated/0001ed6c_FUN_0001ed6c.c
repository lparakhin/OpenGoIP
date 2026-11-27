/* 0001ed6c FUN_0001ed6c */

void FUN_0001ed6c(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  
  iVar1 = disable_in();
  if (iVar1 != 0) {
    uVar5 = *(undefined4 *)(param_1 + 0x5ac);
    pcVar2 = (char *)getsyscfg(DAT_0001ef00 /* GSM_DISIN_HDL_IGN */);
    if ((pcVar2 != (char *)0x0) && (iVar1 = strcmp(pcVar2,DAT_0001ef04), iVar1 == 0)) {
      return;
    }
    ata_emit_event(param_1,DAT_0001ef08 /* GSMDropCall */,0);
    gsm_push_command3(uVar5,1,0xffffffff);
    return;
  }
  pcVar6 = (char *)(param_2 + 6);
  pcVar2 = strchr(pcVar6,0x22);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = strchr(pcVar6,0x2c);
    if (pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
    }
    if (*(void **)(param_1 + 0x674) != (void *)0x0) {
      free(*(void **)(param_1 + 0x674));
    }
    *(undefined4 *)(param_1 + 0x674) = 0;
    if ((pcVar6 == (char *)0x0) || (sVar3 = strlen(pcVar6), sVar3 == 0)) goto LAB_0001eed0;
    pcVar2 = strdup(pcVar6);
    uVar5 = DAT_0001ef0c /* CID=%s */;
    *(char **)(param_1 + 0x674) = pcVar2;
    uVar4 = DAT_0001ef1c;
  }
  else {
    pcVar2 = pcVar2 + 1;
    pcVar6 = strchr(pcVar2,0x22);
    if (pcVar6 != (char *)0x0) {
      *pcVar6 = '\0';
    }
    if (*(void **)(param_1 + 0x674) != (void *)0x0) {
      free(*(void **)(param_1 + 0x674));
    }
    *(undefined4 *)(param_1 + 0x674) = 0;
    if ((pcVar2 == (char *)0x0) || (sVar3 = strlen(pcVar2), sVar3 == 0)) goto LAB_0001eed0;
    pcVar2 = strdup(pcVar2);
    uVar5 = DAT_0001ef0c /* CID=%s */;
    *(char **)(param_1 + 0x674) = pcVar2;
    uVar4 = DAT_0001ef18;
  }
  __debug_log(4,DAT_0001ef10 /* handle_clip */,DAT_0001ef14 /* console.c */,uVar4,uVar5,pcVar2);
LAB_0001eed0:
  emit_event_to_gsm(param_1,DAT_0001ef20 /* GSMIncoming */,0);
  ata_emit_event(param_1,DAT_0001ef20 /* GSMIncoming */,0);
  return;
}


