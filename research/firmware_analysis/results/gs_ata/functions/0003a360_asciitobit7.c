/* 0003a360 asciitobit7 */

undefined4 asciitobit7(byte *param_1,uint *param_2,byte *param_3,int *param_4,int param_5)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  iVar5 = 0;
  if (0 < (int)*param_2) {
    do {
      pbVar1 = param_1 + iVar5;
      iVar5 = iVar5 + 1;
      if ((*pbVar1 & 0x80) != 0) {
        utf8toucs2(param_1,param_2,param_3,param_4);
        return 8;
      }
    } while (iVar5 < (int)*param_2);
  }
  uVar4 = *param_2;
  if (0xa0 < (int)uVar4) {
    return 4;
  }
  if (param_5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 7;
    uVar4 = uVar4 + 7;
  }
  *param_2 = uVar4;
  iVar5 = 0;
  if (((int)uVar6 <= (int)uVar4) && (uVar4 = 0, 0 < *param_4)) {
    do {
      pbVar1 = param_1;
      switch(*param_1) {
      case 0x24:
        bVar3 = 2;
        goto LAB_0003a5e8;
      default:
        goto switchD_0003a404_caseD_25;
      case 0x40:
        if (param_1[-1] != 0x1b) {
          bVar3 = 0;
          goto LAB_0003a5e8;
        }
        goto switchD_0003a404_caseD_25;
      case 0x5b:
        param_1[-1] = 0x1b;
        bVar3 = 0x3c;
        break;
      case 0x5c:
        param_1[-1] = 0x1b;
        bVar3 = 0x2f;
        break;
      case 0x5d:
        param_1[-1] = 0x1b;
        bVar3 = 0x3e;
        break;
      case 0x5e:
        param_1[-1] = 0x1b;
        bVar3 = 0x14;
        break;
      case 0x5f:
        bVar3 = 0x11;
LAB_0003a5e8:
        *param_1 = bVar3;
        goto switchD_0003a404_caseD_25;
      case 0x7b:
        param_1[-1] = 0x1b;
        bVar3 = 0x28;
        break;
      case 0x7c:
        param_1[-1] = 0x1b;
        bVar3 = 0x40;
        break;
      case 0x7d:
        param_1[-1] = 0x1b;
        bVar3 = 0x29;
        break;
      case 0x7e:
        param_1[-1] = 0x1b;
        bVar3 = 0x3d;
      }
      *param_1 = bVar3;
      *param_2 = *param_2 + 1;
      pbVar1 = param_1 + -1;
switchD_0003a404_caseD_25:
      uVar2 = uVar6 & 7;
      uVar6 = uVar6 + 1;
      param_1 = pbVar1 + 1;
      uVar7 = (uint)*pbVar1;
      if (uVar2 != 0) {
        *param_3 = (byte)uVar4 | *pbVar1 << (8 - uVar2 & 0xff);
        iVar5 = iVar5 + 1;
        uVar7 = (int)(uint)*pbVar1 >> uVar2 & 0xff;
        param_3 = param_3 + 1;
      }
    } while (((int)uVar6 <= (int)*param_2) && (uVar4 = uVar7, iVar5 < *param_4));
  }
  if ((int)uVar6 < (int)*param_2) {
    *param_2 = uVar6;
  }
  else {
    *param_2 = *param_2;
  }
  if (iVar5 < *param_4) {
    *param_4 = iVar5;
  }
  else {
    *param_4 = *param_4;
  }
  return 4;
}


