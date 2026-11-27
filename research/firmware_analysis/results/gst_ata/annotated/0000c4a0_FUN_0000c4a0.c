/* 0000c4a0 FUN_0000c4a0 */

void FUN_0000c4a0(void)

{
  byte *pbVar1;
  char *pcVar2;
  int iVar3;
  char *__s;
  char *pcVar4;
  undefined4 uVar5;
  
  pcVar2 = (char *)FUN_00054aa0(DAT_0000c5ec /* "AUTO_REBOOT" */);
  if (pcVar2 == (char *)0x0) {
    return;
  }
  iVar3 = strcmp(pcVar2,DAT_0000c5f0);
  uVar5 = DAT_0000c5f8 /* "REBOOT_TIME" */;
  pcVar2 = DAT_0000c5f4;
  if (iVar3 != 0) {
    *DAT_0000c5f4 = '\0';
    __s = (char *)FUN_00054aa0(uVar5);
    if ((__s != (char *)0x0) && (*__s != '\0')) {
      pcVar4 = strchr(__s,0x3a);
      pbVar1 = DAT_0000c5fc;
      if (pcVar4 == (char *)0x0) {
        *pcVar2 = '\x01';
        iVar3 = atoi(__s);
        *(int *)(pbVar1 + 4) = iVar3 * 0x3c;
      }
      else {
        *pcVar4 = '\0';
        iVar3 = atoi(__s);
        *pbVar1 = (byte)iVar3;
        iVar3 = atoi(pcVar4 + 1);
        pcVar2[8] = (char)iVar3;
      }
    }
    uVar5 = DAT_0000c600;
    if (*DAT_0000c5f4 == '\0') {
      if (0x17 < *DAT_0000c5fc) {
        *DAT_0000c5fc = 4;
      }
      if (0x3b < (byte)DAT_0000c5f4[8]) {
        DAT_0000c5f4[8] = '\0';
      }
      uVar5 = FUN_000551cc(uVar5,0,DAT_0000c604,DAT_0000c608 /* "ata_rebooting" */);
      *DAT_0000c60c = uVar5;
      pcVar2 = DAT_0000c5f4;
      pcVar2[4] = '\0';
      pcVar2[5] = '\0';
      pcVar2[6] = '\0';
      pcVar2[7] = '\0';
    }
    else {
      uVar5 = FUN_000551cc(DAT_0000c610,0,DAT_0000c604,DAT_0000c608 /* "ata_rebooting" */);
      *DAT_0000c60c = uVar5;
    }
    uVar5 = FUN_000551cc(2000,0,DAT_0000c614,DAT_0000c618 /* "reboot_ata" */);
    *DAT_0000c61c = uVar5;
    FUN_00055218(*DAT_0000c60c,0xffffffff);
    return;
  }
  return;
}


