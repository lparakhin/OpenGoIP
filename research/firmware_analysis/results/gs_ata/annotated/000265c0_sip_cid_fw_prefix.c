/* 000265c0 sip_cid_fw_prefix */

char * sip_cid_fw_prefix(void)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  size_t sVar5;
  
  uVar2 = DAT_00026688 /* ENDPOINT_TYPE */;
  piVar1 = DAT_00026680;
  if (*DAT_00026680 == 1) {
    return DAT_00026684;
  }
  if (*DAT_00026680 == 0) {
    return (char *)0x0;
  }
  *DAT_00026680 = 0;
  pcVar3 = (char *)getsyscfg(uVar2);
  if ((pcVar3 != (char *)0x0) && (iVar4 = strcmp(pcVar3,DAT_0002668c /* SIP */), iVar4 != 0)) {
    return (char *)0x0;
  }
  pcVar3 = (char *)getsyscfg(DAT_00026690 /* SIP_CID_FW_MODE */);
  if ((pcVar3 != (char *)0x0) && (iVar4 = strcmp(pcVar3,DAT_00026694), iVar4 != 0)) {
    return (char *)0x0;
  }
  pcVar3 = (char *)getsyscfg(DAT_00026698 /* CID_FW_PREFIX */);
  if ((pcVar3 != (char *)0x0) && (sVar5 = strlen(pcVar3), sVar5 != 0)) {
    sprintf(DAT_00026684,DAT_0002669c,pcVar3);
    pcVar3 = DAT_00026684;
    *piVar1 = 1;
    return pcVar3;
  }
  return (char *)0x0;
}


