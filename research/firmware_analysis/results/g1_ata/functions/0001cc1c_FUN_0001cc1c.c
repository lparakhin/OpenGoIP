/* 0001cc1c FUN_0001cc1c */

void FUN_0001cc1c(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char local_60 [32];
  char local_40 [32];
  
  iVar4 = 0;
  memset(local_40,0,0x20);
  memset(local_60,0,0x20);
  pcVar1 = (char *)FUN_00040e80(DAT_0001cee4);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  iVar2 = strcmp(pcVar1,DAT_0001cee8);
  if (iVar2 != 0) {
    return;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_0001ceec);
  if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_0001cef0), iVar2 == 0)) {
    return;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_0001cef4);
  if (pcVar1 == (char *)0x0) {
LAB_0001cdb0:
    iVar4 = 0;
    iVar2 = 1;
    do {
      pcVar1 = (char *)FUN_0002540c(DAT_0001cf18,param_1 + 1,iVar2);
      if ((pcVar1 != (char *)0x0) && (iVar3 = strcmp(pcVar1,DAT_0001cf1c), iVar3 == 0)) {
        pcVar1 = (char *)FUN_0002540c(DAT_0001cf20,iVar2);
        if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
          snprintf(local_60,0x20,DAT_0001cf00,pcVar1);
        }
        pcVar1 = (char *)FUN_0002540c(DAT_0001cf24,iVar2);
        if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
          snprintf(local_40,0x20,DAT_0001cf00,pcVar1);
        }
        if ((local_60[0] == '\0') || (local_40[0] == '\0')) goto LAB_0001ce90;
        goto LAB_0001ce88;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 9);
  }
  else {
    iVar2 = strcmp(pcVar1,DAT_0001cef8);
    if (iVar2 == 0) {
      pcVar1 = (char *)FUN_00040e80(DAT_0001cefc);
      if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
        snprintf(local_60,0x20,DAT_0001cf00,pcVar1);
      }
      pcVar1 = (char *)FUN_00040e80(DAT_0001cf04);
    }
    else {
      iVar2 = strcmp(pcVar1,DAT_0001cf08);
      if (iVar2 != 0) goto LAB_0001cdb0;
      pcVar1 = (char *)FUN_0002540c(DAT_0001cf0c,param_1 + 1);
      if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
        snprintf(local_60,0x20,DAT_0001cf00,pcVar1);
      }
      pcVar1 = (char *)FUN_0002540c(DAT_0001cf10,param_1 + 1);
    }
    if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
      snprintf(local_40,0x20,DAT_0001cf00,pcVar1);
    }
    if ((local_60[0] != '\0') && (local_40[0] != '\0')) {
LAB_0001ce88:
      iVar4 = snprintf(param_2,0x100,DAT_0001cf14,local_40,local_60,local_40,local_60);
    }
LAB_0001ce90:
    iVar2 = snprintf(param_2 + iVar4,0x100,DAT_0001cf28,local_60,local_60);
    snprintf(param_2 + iVar4 + iVar2,0x100,DAT_0001cf28,local_40,local_40);
  }
  return;
}


