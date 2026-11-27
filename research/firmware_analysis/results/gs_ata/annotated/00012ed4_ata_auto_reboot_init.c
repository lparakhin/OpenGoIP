/* 00012ed4 ata_auto_reboot_init */

void ata_auto_reboot_init(void)

{
  char *pcVar1;
  int iVar2;
  char *__s;
  size_t sVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  pcVar1 = (char *)getsyscfg(DAT_0001303c /* AUTO_REBOOT */);
  iVar5 = DAT_00013040;
  if (pcVar1 == (char *)0x0) {
    return;
  }
  iVar2 = strcmp(pcVar1,DAT_00013044);
  uVar6 = DAT_0001304c /* REBOOT_TIME */;
  pcVar1 = DAT_00013048;
  if (iVar2 != 0) {
    *DAT_00013048 = '\0';
    __s = (char *)getsyscfg(uVar6);
    if ((__s != (char *)0x0) && (sVar3 = strlen(__s), sVar3 != 0)) {
      pcVar4 = strchr(__s,0x3a);
      if (pcVar4 == (char *)0x0) {
        *pcVar1 = '\x01';
        iVar5 = atoi(__s);
        iVar5 = iVar5 * 60000;
        if (iVar5 - DAT_00013058 == 0 || iVar5 < DAT_00013058) {
          iVar5 = DAT_0001305c;
        }
      }
      else {
        *pcVar4 = '\0';
        iVar2 = atoi(__s);
        *DAT_00013050 = (byte)iVar2;
        iVar2 = atoi(pcVar4 + 1);
        *DAT_00013054 = (byte)iVar2;
      }
    }
    if (*pcVar1 == '\0') {
      if (0x17 < *DAT_00013050) {
        *DAT_00013050 = 4;
      }
      if (0x3b < *DAT_00013054) {
        *DAT_00013054 = 0;
      }
      uVar6 = create_timer(DAT_00013060,0,DAT_00013064);
      *DAT_00013068 = uVar6;
      *DAT_0001306c = 0;
    }
    else {
      uVar6 = create_timer(iVar5,0,DAT_00013064);
      *DAT_00013068 = uVar6;
    }
    uVar6 = create_timer(DAT_00013074,0,DAT_00013070);
    uVar7 = *DAT_00013068;
    *DAT_00013078 = uVar6;
    start_timer(uVar7,0xffffffff);
    return;
  }
  return;
}


