/* 00036904 create_lic */

void create_lic(void)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  
  iVar8 = 0x1d;
  pcVar1 = (char *)getsyscfg(DAT_00036a90 /* LIC_CLI_ENABLE */);
  pcVar5 = DAT_00036a9c /* 192.168.2.1 */;
  pcVar6 = DAT_00036a98;
  pcVar4 = DAT_00036a94 /* test */;
  if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_00036aa0), iVar2 == 0)) {
    pcVar3 = (char *)getsyscfg(DAT_00036aa4 /* LIC_SERVER_KEY */);
    pcVar1 = DAT_00036aa8 /* root#admin */;
    if ((pcVar3 != (char *)0x0) && (*pcVar3 == '\0')) {
      pcVar1 = strdup(pcVar3);
    }
    pcVar3 = (char *)getsyscfg(DAT_00036aac);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      pcVar4 = strdup(pcVar3);
    }
    pcVar3 = (char *)getsyscfg(DAT_00036ab0 /* LIC_SERVER */);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      pcVar5 = strdup(pcVar3);
    }
    pcVar3 = (char *)getsyscfg(DAT_00036ab4 /* LIC_PORT */);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      pcVar6 = (char *)atoi(pcVar3);
    }
    pcVar3 = (char *)getsyscfg(DAT_00036ab8 /* LIC_INTERVAL */);
    if (((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) && (iVar8 = atoi(pcVar3), iVar8 < 1)) {
      iVar8 = 1;
    }
    pcVar3 = pcVar5;
    if (pcVar5 != (char *)0x0) {
      pcVar3 = pcVar6;
    }
    if (((pcVar5 == (char *)0x0 || pcVar6 == (char *)0x0) || (int)pcVar3 < 0) ||
       (pcVar4 == (char *)0x0)) {
      uVar7 = 0xc5;
      uVar9 = DAT_00036ac4 /* ERROR\n */;
    }
    else {
      __debug_log(4,DAT_00036abc /* create_lic */,DAT_00036ac0 /* lic.c */,0xc9,DAT_00036ac8 /* licensee server: %s:%d\n */,pcVar5,pcVar6);
      iVar8 = lic_create(pcVar5,pcVar6,pcVar1,pcVar4,iVar8);
      if (iVar8 != 0) {
        return;
      }
      uVar7 = 0xcc;
      uVar9 = DAT_00036acc /* cannot create lic\n */;
    }
    __debug_log(4,DAT_00036abc /* create_lic */,DAT_00036ac0 /* lic.c */,uVar7,uVar9);
  }
  return;
}


