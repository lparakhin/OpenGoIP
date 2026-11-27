/* 0002daa0 FUN_0002daa0 */

undefined4 FUN_0002daa0(int param_1,char *param_2)

{
  size_t __n;
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  char acStack_98 [100];
  char acStack_34 [32];
  
  iVar7 = *(int *)(param_1 + 0x16c);
  if ((iVar7 != 0 && param_2 != (char *)0x0) && (*(int *)(*(int *)(iVar7 + 0x50) + 0x5f4) != 0)) {
    sprintf(acStack_98,DAT_0002ddf0,param_2,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 4));
    __n = strlen(acStack_98);
    sVar1 = sendto(*(int *)(iVar7 + 4),acStack_98,__n,0x40,
                   (sockaddr *)(*(int *)(iVar7 + 0x50) + 0x5f8),0x10);
    if (sVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_0003e1e4(0,DAT_0002ddf8,DAT_0002ddfc,DAT_0002de00,DAT_0002ddf4,pcVar3);
    }
    *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x5f4) = 0;
    iVar7 = strcmp(param_2,DAT_0002de04);
    if (iVar7 == 0) {
      sprintf(acStack_34,DAT_0002de08,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
      pcVar3 = DAT_0002de0c;
      if (*(int *)(param_1 + 0x1c0) == 0) {
        pcVar3 = DAT_0002de10;
      }
      FUN_00040f18(acStack_34,pcVar3);
    }
  }
  iVar7 = strcmp(param_2,DAT_0002de04);
  if (iVar7 == 0) {
    sprintf(acStack_34,DAT_0002de14,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
    uVar6 = DAT_0002de18;
    if (*(int *)(param_1 + 0x1c0) == 0) {
      uVar6 = DAT_0002de1c;
    }
    FUN_00040f18(acStack_34,uVar6);
  }
  if (*(int *)(param_1 + 0x1b8) != 1) {
    return 0;
  }
  iVar7 = -1;
  *(undefined4 *)(param_1 + 0x1bc) = 0xffffffff;
  do {
    *(int *)(param_1 + 0x1bc) = iVar7 + 1;
    switch(iVar7 + 1) {
    case 0:
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
      pcVar3 = DAT_0002de20;
      break;
    case 1:
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
      pcVar3 = DAT_0002de24;
      break;
    case 2:
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
      pcVar3 = DAT_0002de28;
      break;
    case 3:
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
      pcVar3 = DAT_0002de2c;
      break;
    default:
      goto switchD_0002dc18_default;
    }
    sprintf(acStack_34,pcVar3,iVar7 + 1);
switchD_0002dc18_default:
    pcVar3 = (char *)FUN_00040e80(acStack_34);
    if ((pcVar3 == (char *)0x0) || (iVar7 = strcmp(pcVar3,DAT_0002de0c), iVar7 != 0)) {
      iVar7 = FUN_0002da54(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2a4),
                           1 << (*(uint *)(param_1 + 0x1bc) & 0xff));
      if (iVar7 != 0) {
        FUN_0002e53c(param_1,*(undefined4 *)(param_1 + 0x1bc),4,0,0);
      }
      uVar6 = 0;
      *(undefined4 *)(param_1 + 0x1c0) = 0;
      if (iVar7 == 0) {
        FUN_0002e6bc(param_1,*(undefined4 *)(param_1 + 0x1bc),4);
      }
      uVar5 = *(uint *)(param_1 + 0x1bc);
      uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2a4);
      goto LAB_0002ddc0;
    }
    switch(*(undefined4 *)(param_1 + 0x1bc)) {
    case 0:
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
      pcVar3 = DAT_0002de30;
      break;
    case 1:
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
      pcVar3 = DAT_0002de34;
      break;
    case 2:
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
      pcVar3 = DAT_0002de38;
      break;
    case 3:
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
      pcVar3 = DAT_0002de3c;
      break;
    default:
      goto switchD_0002dca0_default;
    }
    sprintf(acStack_34,pcVar3,iVar7 + 1);
switchD_0002dca0_default:
    pcVar3 = (char *)FUN_00040e80(acStack_34);
    uVar6 = 1;
    *(undefined4 *)(param_1 + 0x1c0) = 1;
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      FUN_0002e53c(param_1,*(undefined4 *)(param_1 + 0x1bc),3,pcVar3,0);
      uVar5 = *(uint *)(param_1 + 0x1bc);
      uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2a4);
LAB_0002ddc0:
      FUN_0002d9b8(uVar4,1 << (uVar5 & 0xff),uVar6);
      return 0;
    }
    if (*(int *)(param_1 + 0x1b8) != 1) {
      return 0;
    }
    iVar7 = *(int *)(param_1 + 0x1bc);
    if (2 < iVar7) {
      return 0;
    }
  } while( true );
}


