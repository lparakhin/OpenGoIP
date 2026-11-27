/* 0000ba64 FUN_0000ba64 */

void FUN_0000ba64(void)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char *__s;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int extraout_r3;
  int iVar7;
  
  pcVar2 = (char *)FUN_00040e80(DAT_0000bbc8 /* "AUTO_REBOOT" */);
  if (pcVar2 == (char *)0x0) {
    return;
  }
  iVar3 = strcmp(pcVar2,DAT_0000bbcc);
  uVar5 = DAT_0000bbd4 /* "REBOOT_TIME" */;
  pcVar2 = DAT_0000bbd0;
  if (iVar3 != 0) {
    *DAT_0000bbd0 = '\0';
    __s = (char *)FUN_00040e80(uVar5);
    if ((__s != (char *)0x0) && (*__s != '\0')) {
      pcVar4 = strchr(__s,0x3a);
      if (pcVar4 == (char *)0x0) {
        *pcVar2 = '\x01';
        iVar3 = atoi(__s);
        piVar1 = DAT_0000bbe0;
        iVar3 = iVar3 * 0x3c;
        iVar7 = extraout_r3;
        if (iVar3 < 0xe10) {
          iVar7 = 0xe10;
        }
        *DAT_0000bbe0 = iVar3;
        if (iVar3 < 0xe10) {
          *piVar1 = iVar7;
        }
      }
      else {
        *pcVar4 = '\0';
        iVar3 = atoi(__s);
        *DAT_0000bbd8 = (byte)iVar3;
        iVar3 = atoi(pcVar4 + 1);
        *DAT_0000bbdc = (byte)iVar3;
      }
    }
    if (*pcVar2 == '\0') {
      if (0x17 < *DAT_0000bbd8) {
        *DAT_0000bbd8 = 4;
      }
      if (0x3b < *DAT_0000bbdc) {
        *DAT_0000bbdc = 0;
      }
      uVar5 = FUN_000415a8(DAT_0000bbe8,0,DAT_0000bbec,DAT_0000bbe4 /* "ata_rebooting" */);
      *DAT_0000bbf0 = uVar5;
      *DAT_0000bbf4 = 0;
    }
    else {
      uVar5 = FUN_000415a8(DAT_0000bbf8,0,DAT_0000bbec,DAT_0000bbe4 /* "ata_rebooting" */);
      *DAT_0000bbf0 = uVar5;
    }
    uVar5 = FUN_000415a8(2000,0,DAT_0000bbfc,DAT_0000bc00 /* "reboot_ata" */);
    uVar6 = *DAT_0000bbf0;
    *DAT_0000bc04 = uVar5;
    FUN_00041600(uVar6,0xffffffff);
    return;
  }
  return;
}


