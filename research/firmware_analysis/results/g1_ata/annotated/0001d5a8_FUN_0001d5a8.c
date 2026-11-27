/* 0001d5a8 FUN_0001d5a8 */

char * FUN_0001d5a8(void)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  
  uVar2 = DAT_0001d664 /* "ENDPOINT_TYPE" */;
  piVar1 = DAT_0001d65c;
  if (*DAT_0001d65c == 1) {
    return DAT_0001d660;
  }
  if (*DAT_0001d65c == 0) {
    return (char *)0x0;
  }
  *DAT_0001d65c = 0;
  pcVar3 = (char *)FUN_00040e80(uVar2);
  if ((pcVar3 != (char *)0x0) && (iVar4 = strcmp(pcVar3,DAT_0001d668 /* "SIP" */), iVar4 != 0)) {
    return (char *)0x0;
  }
  pcVar3 = (char *)FUN_00040e80(DAT_0001d66c /* "SIP_CID_FW_MODE" */);
  if ((pcVar3 != (char *)0x0) && (iVar4 = strcmp(pcVar3,DAT_0001d670), iVar4 != 0)) {
    return (char *)0x0;
  }
  pcVar3 = (char *)FUN_00040e80(DAT_0001d674 /* "CID_FW_PREFIX" */);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    sprintf(DAT_0001d660,DAT_0001d678,pcVar3);
    pcVar3 = DAT_0001d660;
    *piVar1 = 1;
    return pcVar3;
  }
  return (char *)0x0;
}


