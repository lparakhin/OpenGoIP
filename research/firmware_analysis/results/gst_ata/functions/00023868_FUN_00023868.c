/* 00023868 FUN_00023868 */

int FUN_00023868(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  do {
    uVar8 = (uint)*param_2;
    if (((uVar8 == 0) || (uVar5 = (uint)*param_1, uVar5 == 0)) || (uVar5 == 0x2e)) {
      bVar1 = *param_1;
      if (bVar1 == 0) {
        iVar3 = 1 - uVar8;
        if (1 < uVar8) {
          iVar3 = 0;
        }
        return iVar3;
      }
      if (bVar1 == 0x2e) {
        if (param_1[1] == 0) {
          return 2;
        }
        if (param_1[1] != 0x54) {
          return 0;
        }
        bVar1 = param_1[2];
      }
      else {
        if (bVar1 != 0x54) {
          return 0;
        }
        bVar1 = param_1[1];
      }
      if (bVar1 == 0) {
        iVar3 = 2;
      }
      else {
        iVar3 = 0;
      }
      return iVar3;
    }
    if (uVar5 == 0x5b) {
      uVar4 = 0;
      uVar5 = uVar4;
      pbVar2 = param_1;
      while( true ) {
        param_1 = pbVar2 + 1;
        uVar7 = (uint)*param_1;
        if (uVar7 == 0 || uVar7 == 0x5d) break;
        if (uVar4 == 0) {
          if (uVar7 == 0x2d) {
            param_1 = pbVar2 + 2;
            uVar6 = (uint)*param_1;
            uVar7 = uVar5;
            if (uVar6 < uVar5) {
              uVar7 = uVar6;
              uVar6 = uVar5;
            }
            do {
              if (uVar6 <= uVar7) goto LAB_000238ec;
              uVar7 = uVar7 + 1 & 0xff;
            } while (uVar8 != uVar7);
            uVar4 = 1;
          }
          else {
            uVar4 = (uint)(uVar8 == uVar7);
          }
LAB_000238ec:
          uVar5 = (uint)*param_1;
          pbVar2 = param_1;
        }
        else {
          uVar4 = 1;
          pbVar2 = param_1;
        }
      }
      if (uVar4 == 0) {
        return 0;
      }
    }
    else if ((uVar8 != uVar5) && (uVar5 != 0x78 && uVar5 != 0x58)) {
      return 0;
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  } while( true );
}


