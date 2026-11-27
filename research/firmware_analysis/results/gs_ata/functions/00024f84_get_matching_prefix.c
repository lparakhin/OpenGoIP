/* 00024f84 get_matching_prefix */

undefined4 get_matching_prefix(byte *param_1,byte *param_2,char *param_3)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  
  bVar1 = false;
  pcVar3 = strchr((char *)param_1,0x78);
  if ((pcVar3 != (char *)0x0) || (pcVar3 = strchr((char *)param_1,0x58), pcVar3 != (char *)0x0)) {
    bVar1 = true;
  }
  pbVar7 = param_2;
  if ((*param_2 != 0) && (bVar4 = *param_1, bVar4 != 0)) {
    while (bVar4 != 0x2e) {
      if (bVar4 == 0x5b) {
        param_1 = param_1 + 1;
        bVar4 = *param_1;
        bVar2 = false;
        bVar5 = 0;
        if (bVar4 == 0x5d || bVar4 == 0) {
          return 0;
        }
        do {
          if (!bVar2) {
            if (bVar4 == 0x2d) {
              param_1 = param_1 + 1;
              bVar4 = *param_1;
              bVar6 = bVar5;
              if (bVar4 < bVar5) {
                bVar6 = bVar4;
                bVar4 = bVar5;
              }
              do {
                if (bVar4 <= bVar6) goto LAB_00025068;
                bVar6 = bVar6 + 1;
              } while (*pbVar7 != bVar6);
              bVar2 = true;
            }
            else if (*pbVar7 == bVar4) {
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
LAB_00025068:
            bVar5 = *param_1;
          }
          param_1 = param_1 + 1;
          bVar4 = *param_1;
        } while (bVar4 != 0x5d && bVar4 != 0);
        if (!bVar2) {
          return 0;
        }
      }
      else if ((*pbVar7 != bVar4) && (bVar4 != 0x58 && bVar4 != 0x78)) {
        return 0;
      }
      pbVar7 = pbVar7 + 1;
      param_1 = param_1 + 1;
      if ((*pbVar7 == 0) || (bVar4 = *param_1, bVar4 == 0)) break;
    }
  }
  if (((*param_1 == 0) && (*pbVar7 == 0)) || ((!bVar1 && (*param_1 == 0)))) {
    sprintf(param_3,DAT_00025170,param_2);
    return 1;
  }
  if ((*param_1 == 0x2e) && ((param_1[1] == 0 || ((param_1[1] == 0x54 && (param_1[2] == 0)))))) {
    sprintf(param_3,DAT_00025170,param_2);
  }
  else if ((*param_1 != 0x54) || (param_1[1] != 0)) {
    return 0;
  }
  return 2;
}


