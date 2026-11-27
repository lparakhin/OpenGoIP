/* 0002aab0 FUN_0002aab0 */

void FUN_0002aab0(void)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  
  iVar8 = 0x1d;
  pcVar1 = (char *)FUN_00040e80(DAT_0002ac48);
  pcVar5 = DAT_0002ac54;
  iVar6 = DAT_0002ac50;
  pcVar4 = DAT_0002ac4c;
  if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_0002ac58), iVar2 == 0)) {
    pcVar3 = (char *)FUN_00040e80(DAT_0002ac5c);
    pcVar1 = DAT_0002ac60;
    if ((pcVar3 != (char *)0x0) && (*pcVar3 == '\0')) {
      pcVar1 = strdup(pcVar3);
    }
    pcVar3 = (char *)FUN_00040e80(DAT_0002ac64);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      pcVar4 = strdup(pcVar3);
    }
    pcVar3 = (char *)FUN_00040e80(DAT_0002ac68);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      pcVar5 = strdup(pcVar3);
    }
    pcVar3 = (char *)FUN_00040e80(DAT_0002ac6c);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      iVar6 = atoi(pcVar3);
    }
    pcVar3 = (char *)FUN_00040e80(DAT_0002ac70);
    if (((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) && (iVar8 = atoi(pcVar3), iVar8 < 1)) {
      iVar8 = 1;
    }
    if ((pcVar5 == (char *)0x0 || iVar6 < 1) || (pcVar4 == (char *)0x0)) {
      uVar7 = 0xc4;
      uVar9 = DAT_0002ac7c;
    }
    else {
      FUN_0003e1e4(0,DAT_0002ac74,DAT_0002ac78,200,DAT_0002ac80,pcVar5,iVar6);
      iVar6 = FUN_0002adb0(pcVar5,iVar6,pcVar1,pcVar4,iVar8);
      if (iVar6 != 0) {
        return;
      }
      uVar7 = 0xcb;
      uVar9 = DAT_0002ac84;
    }
    FUN_0003e1e4(0,DAT_0002ac74,DAT_0002ac78,uVar7,uVar9);
  }
  return;
}


