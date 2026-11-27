/* 00009df8 FUN_00009df8 */

void FUN_00009df8(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  long lVar5;
  undefined4 uVar6;
  char *__s;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar7 = 0;
  __s = (char *)(param_1 + 8);
  uVar1 = param_1[4];
  uVar9 = param_1[5];
  uVar10 = param_1[7];
  uVar8 = ((uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18) - 0x10;
  uVar1 = (uVar10 & 0xff0000) >> 8 | uVar10 >> 0x18 | (uVar10 & 0xff00) << 8 | uVar10 << 0x18;
  if (uVar8 != 0) {
    do {
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar8);
  }
  switch((uVar9 & 0xff0000) >> 8 | uVar9 >> 0x18 | (uVar9 & 0xff00) << 8 | uVar9 << 0x18) {
  case 1:
    sVar3 = strlen(__s);
    iVar4 = FUN_00009d94(param_1[3],__s,__s + sVar3 + 1);
    uVar2 = *param_1;
    param_1[3] = iVar4;
    if (iVar4 == 0) {
      uVar6 = 0x80000001;
    }
    else {
      param_1[1] = 1;
      strlen(__s);
      uVar6 = 0x80000001;
    }
    break;
  case 2:
    sVar3 = strlen(__s);
    iVar4 = FUN_00009d94(param_1[3],__s,__s + sVar3 + 1);
    uVar2 = *param_1;
    param_1[3] = iVar4;
    if (iVar4 == 0) {
      uVar6 = 0x80000002;
    }
    else {
      param_1[1] = 2;
      strlen(__s);
      uVar6 = 0x80000002;
    }
    break;
  default:
    goto switchD_00009e80_caseD_3;
  case 4:
    uVar7 = param_1[1] - 2;
    if (uVar7 != 0) {
      uVar7 = 1;
    }
    if (param_1[1] == 9) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar7 & 1;
    }
    if (uVar7 == 0) {
      *(int *)(param_1[2] + 0x20) = *(int *)(param_1[2] + 0x20) + 1;
      lVar5 = random();
      uVar2 = FUN_000109b8(lVar5,DAT_0000a128);
      iVar4 = FUN_00009c38(param_1,__s,uVar8,uVar2,uVar1);
      if (iVar4 == 0) {
        return;
      }
      if (iVar4 == -1) {
        uVar2 = *param_1;
      }
      else {
        if (iVar4 != -2) {
          return;
        }
        uVar2 = *param_1;
      }
      uVar6 = 0x80000004;
    }
    else {
      uVar2 = *param_1;
      uVar6 = 0x80000004;
    }
    break;
  case 6:
    FUN_00009634(*param_1,0x80000006,0,uVar1,0,0);
    FUN_00009734(param_1);
    return;
  case 9:
    sVar3 = strlen(__s);
    iVar4 = FUN_00009d94(param_1[3],__s,__s + sVar3 + 1);
    uVar2 = *param_1;
    param_1[3] = iVar4;
    if (iVar4 == 0) {
      uVar6 = 0x80000009;
    }
    else {
      param_1[1] = 9;
      strlen(__s);
      uVar6 = 0x80000009;
    }
    break;
  case 0x15:
    uVar2 = *param_1;
    uVar6 = 0x80000015;
  }
  FUN_00009634(uVar2,uVar6);
switchD_00009e80_caseD_3:
  return;
}


