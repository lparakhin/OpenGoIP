/* 000242a4 FUN_000242a4 */

undefined4 FUN_000242a4(byte *param_1,byte *param_2,char *param_3)

{
  byte bVar1;
  char *pcVar2;
  undefined4 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  
  pcVar2 = strchr((char *)param_1,0x78);
  pbVar8 = param_2;
  if (pcVar2 == (char *)0x0) {
    pcVar2 = strchr((char *)param_1,0x58);
    if (pcVar2 != (char *)0x0) {
      pcVar2 = (char *)0x1;
    }
  }
  else {
    pcVar2 = (char *)0x1;
  }
  do {
    bVar1 = *pbVar8;
    if (((bVar1 == 0) || (bVar6 = *param_1, bVar6 == 0)) || (bVar6 == 0x2e)) {
      bVar6 = *param_1;
      if (((bVar6 == 0) && (bVar1 == 0)) || ((pcVar2 == (char *)0x0 && (bVar6 == 0)))) {
        strcpy(param_3,(char *)param_2);
        return 1;
      }
      if (bVar6 != 0x2e) {
        if (bVar6 == 0x54) {
          if (param_1[1] == 0) {
            uVar3 = 2;
          }
          else {
            uVar3 = 0;
          }
          return uVar3;
        }
        return 0;
      }
      if ((param_1[1] != 0) && ((param_1[1] != 0x54 || (param_1[2] != 0)))) {
        return 0;
      }
      strcpy(param_3,(char *)param_2);
      return 2;
    }
    if (bVar6 == 0x5b) {
      bVar6 = false;
      pbVar7 = param_1;
      bVar9 = (bool)bVar6;
      while( true ) {
        param_1 = pbVar7 + 1;
        bVar4 = *param_1;
        if (bVar4 == 0 || bVar4 == 0x5d) break;
        if (bVar9 == false) {
          if (bVar4 == 0x2d) {
            param_1 = pbVar7 + 2;
            bVar4 = *param_1;
            bVar5 = bVar6;
            if (bVar4 < bVar6) {
              bVar5 = bVar4;
              bVar4 = bVar6;
            }
            do {
              if (bVar4 <= bVar5) goto LAB_00024360;
              bVar5 = bVar5 + 1;
            } while (bVar1 != bVar5);
            bVar9 = true;
          }
          else {
            bVar9 = bVar1 == bVar4;
          }
LAB_00024360:
          bVar6 = *param_1;
          pbVar7 = param_1;
        }
        else {
          bVar9 = true;
          pbVar7 = param_1;
        }
      }
      if (bVar9 == false) {
        return 0;
      }
    }
    else if ((bVar1 != bVar6) && (bVar6 != 0x78 && bVar6 != 0x58)) {
      return 0;
    }
    param_1 = param_1 + 1;
    pbVar8 = pbVar8 + 1;
  } while( true );
}


