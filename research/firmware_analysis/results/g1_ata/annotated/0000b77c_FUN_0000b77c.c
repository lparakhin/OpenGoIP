/* 0000b77c FUN_0000b77c */

void FUN_0000b77c(void)

{
  char *pcVar1;
  int iVar2;
  char *__s;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  
  pcVar1 = (char *)FUN_00040e80(DAT_0000b8ac /* "AUTO_RESET_CDR" */);
  iVar4 = DAT_0000b8b0;
  if (pcVar1 == (char *)0x0) {
    return;
  }
  iVar2 = strcmp(pcVar1,DAT_0000b8b4);
  uVar5 = DAT_0000b8bc /* "RESET_CDR_TIME" */;
  pcVar1 = DAT_0000b8b8;
  if (iVar2 == 0) {
    return;
  }
  *DAT_0000b8b8 = '\0';
  __s = (char *)FUN_00040e80(uVar5);
  if ((__s != (char *)0x0) && (*__s != '\0')) {
    pcVar3 = strchr(__s,0x3a);
    if (pcVar3 == (char *)0x0) {
      *pcVar1 = '\x01';
      iVar4 = atoi(__s);
      iVar4 = iVar4 * 60000;
      if (iVar4 - DAT_0000b8c8 == 0 || iVar4 < DAT_0000b8c8) {
        iVar4 = DAT_0000b8cc;
      }
    }
    else {
      *pcVar3 = '\0';
      iVar2 = atoi(__s);
      *DAT_0000b8c0 = (byte)iVar2;
      iVar2 = atoi(pcVar3 + 1);
      *DAT_0000b8c4 = (byte)iVar2;
    }
  }
  if (*pcVar1 == '\0') {
    if (0x17 < *DAT_0000b8c0) {
      *DAT_0000b8c0 = 4;
    }
    iVar4 = DAT_0000b8d8;
    if (0x3b < *DAT_0000b8c4) {
      *DAT_0000b8c4 = 0;
      iVar4 = DAT_0000b8d8;
    }
  }
  uVar5 = FUN_000415a8(iVar4,0,DAT_0000b8d0,DAT_0000b8d4 /* "asr_resetting" */);
  *DAT_0000b8dc = uVar5;
  FUN_00041600(*DAT_0000b8dc,0xffffffff);
  return;
}


