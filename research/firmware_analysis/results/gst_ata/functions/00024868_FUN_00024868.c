/* 00024868 FUN_00024868 */

void FUN_00024868(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  byte local_50 [32];
  byte local_30 [32];
  
  memset(local_30,0,0x20);
  memset(local_50,0,0x20);
  pcVar1 = (char *)FUN_00054aa0(DAT_00024a9c);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  iVar2 = strcmp(pcVar1,DAT_00024aa0);
  if (iVar2 != 0) {
    return;
  }
  pcVar1 = (char *)FUN_00054aa0(DAT_00024aa4);
  if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_00024aa8), iVar2 == 0)) {
    return;
  }
  pcVar1 = (char *)FUN_00054aa0(DAT_00024aac);
  if (pcVar1 == (char *)0x0) {
LAB_00024980:
    iVar2 = 1;
    do {
      pcVar1 = (char *)FUN_00031390(DAT_00024acc,param_1 + 1,iVar2);
      if ((pcVar1 != (char *)0x0) && (iVar3 = strcmp(pcVar1,DAT_00024ad0), iVar3 == 0)) {
        pcVar1 = (char *)FUN_00031390(DAT_00024ad4,iVar2);
        uVar4 = DAT_00024ad8;
        if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
          snprintf((char *)local_50,0x20,DAT_00024ab8);
          uVar4 = DAT_00024ad8;
        }
        goto LAB_000249e4;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 9);
  }
  else {
    iVar2 = strcmp(pcVar1,DAT_00024ab0);
    if (iVar2 == 0) {
      pcVar1 = (char *)FUN_00054aa0(DAT_00024ab4);
      if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
        snprintf((char *)local_50,0x20,DAT_00024ab8);
      }
      pcVar1 = (char *)FUN_00054aa0(DAT_00024abc);
    }
    else {
      iVar2 = strcmp(pcVar1,DAT_00024ac0);
      if (iVar2 != 0) goto LAB_00024980;
      iVar2 = param_1 + 1;
      pcVar1 = (char *)FUN_00031390(DAT_00024ac4,iVar2);
      uVar4 = DAT_00024ac8;
      if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
        snprintf((char *)local_50,0x20,DAT_00024ab8);
        uVar4 = DAT_00024ac8;
      }
LAB_000249e4:
      pcVar1 = (char *)FUN_00031390(uVar4,iVar2);
    }
    if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
      snprintf((char *)local_30,0x20,DAT_00024ab8);
    }
    uVar5 = (uint)local_50[0];
    if ((uVar5 != 0) && (uVar5 = (uint)local_30[0], uVar5 != 0)) {
      uVar5 = snprintf(param_2,0x100,DAT_00024adc,local_30,local_50,local_30,local_50);
    }
    iVar2 = snprintf(param_2 + uVar5,0x100,DAT_00024ae0,local_50,local_50);
    snprintf(param_2 + iVar2 + uVar5,0x100,DAT_00024ae0,local_30,local_30);
  }
  return;
}


