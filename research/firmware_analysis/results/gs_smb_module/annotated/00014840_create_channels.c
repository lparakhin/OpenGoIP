/* 00014840 create_channels */

undefined4 create_channels(void)

{
  ulong *puVar1;
  char *pcVar2;
  ulong uVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *__ptr;
  undefined4 uVar10;
  char *__ptr_00;
  ulong uVar11;
  undefined4 uVar12;
  
  __ptr = (char *)0x0;
  __ptr_00 = (char *)0x0;
  uVar10 = 0;
  uVar11 = 0;
  pcVar2 = (char *)getsyscfg(DAT_00014aac /* TELPORT */);
  if (pcVar2 != (char *)0x0) {
    uVar3 = strtoul(pcVar2,(char **)0x0,0);
    *DAT_00014ab0 = uVar3;
  }
  pcVar2 = (char *)getsyscfg(DAT_00014ab4 /* SMB_SVR */);
  if ((pcVar2 != (char *)0x0) && (sVar4 = strlen(pcVar2), sVar4 != 0)) {
    __ptr_00 = strdup(pcVar2);
  }
  pcVar2 = (char *)getsyscfg(DAT_00014ab8 /* SMB_ID */);
  if ((pcVar2 != (char *)0x0) && (sVar4 = strlen(pcVar2), sVar4 != 0)) {
    uVar11 = strtoul(pcVar2,(char **)0x0,0);
  }
  pcVar2 = (char *)getsyscfg(DAT_00014abc /* SMB_KEY */);
  if ((pcVar2 != (char *)0x0) && (sVar4 = strlen(pcVar2), sVar4 != 0)) {
    __ptr = strdup(pcVar2);
  }
  pcVar2 = (char *)getsyscfg(DAT_00014ac0 /* RMSIM */);
  iVar5 = atoi(pcVar2);
  local_port_init();
  pcVar2 = (char *)getsyscfg(DAT_00014ac4 /* SMB_RMSIM */);
  if ((pcVar2 != (char *)0x0) && (sVar4 = strlen(pcVar2), sVar4 != 0)) {
    iVar6 = atoi(pcVar2);
    uVar10 = 0;
    if (iVar6 == 0) {
      uVar10 = 1;
    }
  }
  pcVar2 = (char *)getsyscfg(DAT_00014ac8 /* SMB_NET_TYPE */);
  if (((pcVar2 == (char *)0x0) || (sVar4 = strlen(pcVar2), sVar4 == 0)) ||
     (iVar6 = atoi(pcVar2), iVar6 != 1)) {
    iVar6 = 0;
  }
  if (__ptr_00 == (char *)0x0 || __ptr == (char *)0x0) {
    uVar10 = 0xffffffff;
  }
  else {
    uVar12 = DAT_00014ad0 /* TCP */;
    if (iVar6 == 0) {
      uVar12 = DAT_00014acc /* UDP */;
    }
    dlog(0,DAT_00014ad8 /* create_channels */,DAT_00014adc /* main.c */,0x60,DAT_00014ad4 /* svr=%s type=%s id=%d key=%s */,__ptr_00,uVar12,uVar11,__ptr);
    pcVar2 = (char *)getsyscfg(DAT_00014ae0 /* SMB_RC4_KEY */);
    if ((pcVar2 != (char *)0x0) && (sVar4 = strlen(pcVar2), sVar4 != 0)) {
      pcVar2 = strdup(pcVar2);
      *DAT_00014ae4 = pcVar2;
    }
    pcVar2 = (char *)getsyscfg(DAT_00014ae8 /* GSM_MODULE */);
    if ((pcVar2 != (char *)0x0) && (iVar7 = strcmp(pcVar2,DAT_00014aec /* M35 */), iVar7 == 0)) {
      *DAT_00014af0 = 1;
    }
    puVar1 = DAT_00014ab0;
    iVar7 = 1;
    iVar9 = 5;
    if (0 < (int)*DAT_00014ab0) {
      do {
        iVar8 = iVar7 + 1;
        channel_create(iVar5,iVar7,iVar9,__ptr_00,uVar11,__ptr,iVar6,uVar10);
        iVar7 = iVar8;
        iVar9 = iVar9 + 1;
      } while (iVar8 <= (int)*puVar1);
    }
    if (__ptr_00 != (char *)0x0) {
      free(__ptr_00);
    }
    if (__ptr != (char *)0x0) {
      free(__ptr);
    }
    uVar10 = 0;
  }
  return uVar10;
}


