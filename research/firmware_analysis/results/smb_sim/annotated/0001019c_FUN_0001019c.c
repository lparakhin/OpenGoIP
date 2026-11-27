/* 0001019c FUN_0001019c */

void FUN_0001019c(void)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char *__s;
  char *pcVar4;
  undefined4 uVar5;
  int extraout_r3;
  int iVar6;
  
  pcVar2 = (char *)FUN_00015588(DAT_000102e0 /* "AUTO_REBOOT" */);
  if (pcVar2 == (char *)0x0) {
    return;
  }
  iVar3 = strcmp(pcVar2,DAT_000102e4);
  uVar5 = DAT_000102ec /* "REBOOT_TIME" */;
  pcVar2 = DAT_000102e8;
  if (iVar3 != 0) {
    *DAT_000102e8 = '\0';
    __s = (char *)FUN_00015588(uVar5);
    if ((__s != (char *)0x0) && (*__s != '\0')) {
      pcVar4 = strchr(__s,0x3a);
      if (pcVar4 == (char *)0x0) {
        *pcVar2 = '\x01';
        iVar3 = atoi(__s);
        piVar1 = DAT_000102f8;
        iVar3 = iVar3 * 0x3c;
        iVar6 = extraout_r3;
        if (iVar3 < 0xe10) {
          iVar6 = 0xe10;
        }
        *DAT_000102f8 = iVar3;
        if (iVar3 < 0xe10) {
          *piVar1 = iVar6;
        }
      }
      else {
        *pcVar4 = '\0';
        iVar3 = atoi(__s);
        *DAT_000102f0 = (byte)iVar3;
        iVar3 = atoi(pcVar4 + 1);
        *DAT_000102f4 = (byte)iVar3;
      }
    }
    if (*pcVar2 == '\0') {
      if (0x17 < *DAT_000102f0) {
        *DAT_000102f0 = 4;
      }
      if (0x3b < *DAT_000102f4) {
        *DAT_000102f4 = 0;
      }
      uVar5 = FUN_00015cb4(DAT_00010300,0,DAT_00010304,DAT_000102fc /* "machine_rebooting" */);
      *DAT_00010308 = uVar5;
      *DAT_0001030c = 0;
    }
    else {
      uVar5 = FUN_00015cb4(DAT_00010310,0,DAT_00010304,DAT_000102fc /* "machine_rebooting" */);
      *DAT_00010308 = uVar5;
    }
    FUN_00015d0c(*DAT_00010308,0xffffffff);
    return;
  }
  return;
}


