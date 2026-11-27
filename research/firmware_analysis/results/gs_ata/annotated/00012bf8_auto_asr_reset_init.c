/* 00012bf8 auto_asr_reset_init */

void auto_asr_reset_init(void)

{
  char *pcVar1;
  int iVar2;
  char *__s;
  size_t sVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  
  pcVar1 = (char *)getsyscfg(DAT_00012d28 /* AUTO_RESET_CDR */);
  iVar5 = DAT_00012d2c;
  if (pcVar1 == (char *)0x0) {
    return;
  }
  iVar2 = strcmp(pcVar1,DAT_00012d30);
  uVar6 = DAT_00012d38 /* RESET_CDR_TIME */;
  pcVar1 = DAT_00012d34;
  if (iVar2 == 0) {
    return;
  }
  *DAT_00012d34 = '\0';
  __s = (char *)getsyscfg(uVar6);
  if ((__s != (char *)0x0) && (sVar3 = strlen(__s), sVar3 != 0)) {
    pcVar4 = strchr(__s,0x3a);
    if (pcVar4 == (char *)0x0) {
      *pcVar1 = '\x01';
      iVar5 = atoi(__s);
      iVar5 = iVar5 * 60000;
      if (iVar5 - DAT_00012d44 == 0 || iVar5 < DAT_00012d44) {
        iVar5 = DAT_00012d48;
      }
    }
    else {
      *pcVar4 = '\0';
      iVar2 = atoi(__s);
      *DAT_00012d3c = (byte)iVar2;
      iVar2 = atoi(pcVar4 + 1);
      *DAT_00012d40 = (byte)iVar2;
    }
  }
  if (*pcVar1 == '\0') {
    if (0x17 < *DAT_00012d3c) {
      *DAT_00012d3c = 4;
    }
    iVar5 = DAT_00012d50;
    if (0x3b < *DAT_00012d40) {
      *DAT_00012d40 = 0;
      iVar5 = DAT_00012d50;
    }
  }
  uVar6 = create_timer(iVar5,0,DAT_00012d4c);
  *DAT_00012d54 = uVar6;
  start_timer(*DAT_00012d54,0xffffffff);
  return;
}


