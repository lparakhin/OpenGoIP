/* 00038be8 FUN_00038be8 */

void FUN_00038be8(int param_1)

{
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  
  if (((*DAT_00038d94 == 2) &&
      (pcVar1 = (char *)FUN_00031390(DAT_00038d98 /* "SIM%d_DT" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1),
      pcVar1 != (char *)0x0)) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)(param_1 + 0x250) = uVar2;
  }
  FUN_00038ab8(param_1);
  if (*(int *)(param_1 + 0x248) < 0) {
    FUN_0000c0a8(*(int *)(param_1 + 0x10c) + 0x114);
  }
  pcVar1 = (char *)FUN_00031390(DAT_00038d9c /* "GSM%d_PW" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    uVar2 = 5;
  }
  else {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
  }
  *(ulong *)(param_1 + 0x24c) = uVar2;
  if ((int)uVar2 < 0) {
    FUN_0000c0a8(*(int *)(param_1 + 0x10c) + 0x114);
  }
  iVar3 = FUN_00031ff0(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac));
  if (iVar3 == 0) {
    iVar3 = 1 - *DAT_00038da4;
    if (1 < *DAT_00038da4) {
      iVar3 = 0;
    }
    FUN_00032ee8(*(int *)(param_1 + 0x10c) + 0x114,*(undefined4 *)(param_1 + 0x248),iVar3);
    FUN_00019124(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x61c),1);
    uVar5 = *(undefined4 *)(param_1 + 0x24c);
    iVar3 = *(int *)(param_1 + 0x10c) + 0x114;
    iVar7 = 1 - *DAT_00038da8;
    if (1 < *DAT_00038da8) {
      iVar7 = 0;
    }
  }
  else {
    if (*DAT_00038da0 == 0) {
      uVar6 = *DAT_00038da4;
      if (uVar6 != 0) {
        uVar6 = 1;
      }
      FUN_00032ee8(*(int *)(param_1 + 0x10c) + 0x114,*(undefined4 *)(param_1 + 0x248),uVar6);
      uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x61c);
      uVar5 = 0;
    }
    else {
      iVar3 = 1 - *DAT_00038da4;
      if (1 < *DAT_00038da4) {
        iVar3 = 0;
      }
      FUN_00032ee8(*(int *)(param_1 + 0x10c) + 0x114,*(undefined4 *)(param_1 + 0x248),iVar3);
      uVar5 = 1;
      uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x61c);
    }
    FUN_00019124(uVar4,uVar5);
    uVar5 = *(undefined4 *)(param_1 + 0x24c);
    iVar3 = *(int *)(param_1 + 0x10c) + 0x114;
    iVar7 = 1;
  }
  FUN_00032ee8(iVar3,uVar5,iVar7);
  return;
}


