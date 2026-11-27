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
  pcVar1 = (char *)getsyscfg(DAT_00036a90);
  pcVar5 = DAT_00036a9c;
  pcVar6 = DAT_00036a98;
  pcVar4 = DAT_00036a94;
  if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_00036aa0), iVar2 == 0)) {
    pcVar3 = (char *)getsyscfg(DAT_00036aa4);
    pcVar1 = DAT_00036aa8;
    if ((pcVar3 != (char *)0x0) && (*pcVar3 == '\0')) {
      pcVar1 = strdup(pcVar3);
    }
    pcVar3 = (char *)getsyscfg(DAT_00036aac);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      pcVar4 = strdup(pcVar3);
    }
    pcVar3 = (char *)getsyscfg(DAT_00036ab0);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      pcVar5 = strdup(pcVar3);
    }
    pcVar3 = (char *)getsyscfg(DAT_00036ab4);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      pcVar6 = (char *)atoi(pcVar3);
    }
    pcVar3 = (char *)getsyscfg(DAT_00036ab8);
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
      uVar9 = DAT_00036ac4;
    }
    else {
      __debug_log(4,DAT_00036abc,DAT_00036ac0,0xc9,DAT_00036ac8,pcVar5,pcVar6);
      iVar8 = lic_create(pcVar5,pcVar6,pcVar1,pcVar4,iVar8);
      if (iVar8 != 0) {
        return;
      }
      uVar7 = 0xcc;
      uVar9 = DAT_00036acc;
    }
    __debug_log(4,DAT_00036abc,DAT_00036ac0,uVar7,uVar9);
  }
  return;
}


