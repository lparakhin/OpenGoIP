/* 0000a698 FUN_0000a698 */

int FUN_0000a698(byte *param_1,char *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  
  iVar5 = 0;
  uVar4 = (uint)*param_1;
  if (uVar4 != 0) {
    if (0 < param_3 + -1) {
      do {
        uVar2 = uVar4 - 0x41;
        if (uVar4 == 0x20) {
          bVar3 = 0x2b;
LAB_0000a710:
          param_2[iVar5] = bVar3;
          iVar5 = iVar5 + 1;
        }
        else {
          bVar7 = 0x18 < uVar2;
          bVar6 = uVar2 == 0x19;
          if (0x19 < uVar2) {
            bVar7 = 8 < uVar4 - 0x30;
            bVar6 = uVar4 - 0x30 == 9;
          }
          if (!bVar7 || bVar6) {
LAB_0000a70c:
            bVar3 = *param_1;
            goto LAB_0000a710;
          }
          bVar6 = 0x2d < uVar4;
          if (uVar4 != 0x2e) {
            bVar6 = 0x18 < uVar4 - 0x61;
          }
          if ((!bVar6 || (uVar4 == 0x2e || uVar4 - 0x61 == 0x19)) ||
             (uVar4 == 0x5f || uVar4 == 0x2d)) goto LAB_0000a70c;
          if (param_3 <= iVar5 + 3) {
            return -1;
          }
          iVar1 = sprintf(param_2,DAT_0000a760 /* "%%%02X" */,(uint)*param_1);
          iVar5 = iVar5 + iVar1;
        }
        param_1 = param_1 + 1;
        uVar4 = (uint)*param_1;
      } while ((uVar4 != 0) && (iVar5 < param_3 + -1));
    }
    if (*param_1 != 0) {
      return -1;
    }
  }
  return iVar5;
}


