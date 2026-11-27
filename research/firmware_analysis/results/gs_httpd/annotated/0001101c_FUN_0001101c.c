/* 0001101c FUN_0001101c */

int FUN_0001101c(byte *param_1,char *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  
  iVar5 = 0;
  bVar3 = *param_1;
  if ((bVar3 != 0) && (0 < param_3 + -1)) {
    do {
      if (bVar3 == 0x20) {
        bVar3 = 0x2b;
LAB_000110a4:
        param_2[iVar5] = bVar3;
        iVar5 = iVar5 + 1;
      }
      else {
        uVar6 = (uint)*param_1;
        bVar1 = false;
        uVar4 = uVar6 - 0x41;
        bVar8 = 0x18 < uVar4;
        bVar7 = uVar4 == 0x19;
        if (0x19 < uVar4) {
          bVar8 = 8 < uVar6 - 0x30;
          bVar7 = uVar6 - 0x30 == 9;
        }
        if (!bVar8 || bVar7) {
LAB_00011094:
          bVar1 = true;
        }
        else {
          bVar7 = 0x2d < uVar6;
          if (uVar6 != 0x2e) {
            bVar7 = 0x18 < uVar6 - 0x61;
          }
          if ((!bVar7 || (uVar6 == 0x2e || uVar6 - 0x61 == 0x19)) ||
             (uVar6 == 0x5f || uVar6 == 0x2d)) goto LAB_00011094;
        }
        if (bVar1) {
          bVar3 = *param_1;
          goto LAB_000110a4;
        }
        if (param_3 <= iVar5 + 3) {
          return -1;
        }
        iVar2 = sprintf(param_2,DAT_000110fc /* %%%02X */,uVar6);
        iVar5 = iVar5 + iVar2;
      }
      param_1 = param_1 + 1;
      bVar3 = *param_1;
    } while ((bVar3 != 0) && (iVar5 < param_3 + -1));
  }
  if (*param_1 != 0) {
    iVar5 = -1;
  }
  return iVar5;
}


