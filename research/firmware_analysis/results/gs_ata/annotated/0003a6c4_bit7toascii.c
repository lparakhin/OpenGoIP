/* 0003a6c4 bit7toascii */

int bit7toascii(undefined4 param_1,byte *param_2,int *param_3,byte *param_4,int *param_5)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int local_17c;
  int local_174;
  byte local_170 [332];
  
  iVar6 = 0;
  memset(local_170,0,DAT_0003b04c);
  uVar3 = (uint)*param_2;
  iVar11 = 0;
  local_17c = 0;
  uVar8 = 0;
  local_174 = 0;
  uVar10 = 0;
  pbVar4 = param_4;
  if (uVar3 - 5 < 2) {
    if (param_2[2] == 3) {
      long_sms_parser(param_1,param_2);
      pbVar4 = param_2 + 6;
      param_2 = param_2 + 7;
      *param_4 = *pbVar4 >> 1;
      iVar11 = 1;
      local_174 = 1;
      *param_3 = *param_3 + -6;
      *param_5 = *param_5 + -7;
      pbVar4 = param_4 + 1;
      goto LAB_0003a7f0;
    }
    if ((uVar3 - 5 < 2) && (param_2[2] == 4)) {
      long_sms_parser(param_1,param_2);
      *param_3 = *param_3 + -7;
      param_2 = param_2 + 7;
      *param_5 = *param_5 + -8;
      goto LAB_0003a7f0;
    }
  }
  if ((uVar3 == 3) && (param_2[1] == 0x24)) {
    *param_3 = *param_3 + -4;
    local_174 = 1;
    pbVar5 = param_2 + 4;
    uVar8 = 5;
    param_2 = param_2 + 5;
    uVar10 = (uint)(*pbVar5 >> 3);
  }
LAB_0003a7f0:
  if ((local_174 < *param_3) && (iVar7 = iVar11, iVar11 < *param_5)) {
    while( true ) {
      *pbVar4 = ((byte)uVar10 | *param_2 << (uVar8 & 0xff)) & 0x7f;
      iVar11 = iVar7 + 1;
      uVar9 = uVar8 + 1;
      uVar3 = (int)(uint)*param_2 >> (7 - uVar8 & 0xff);
      uVar10 = uVar3 & 0xff;
      if (iVar11 == *param_5) break;
      local_174 = local_174 + 1;
      pbVar5 = pbVar4 + 1;
      uVar8 = uVar9;
      if (uVar9 == 7) {
        uVar10 = 0;
        pbVar4[1] = (byte)uVar3;
        iVar11 = iVar7 + 2;
        pbVar5 = pbVar4 + 2;
        uVar8 = uVar10;
      }
      pbVar4 = pbVar5;
      param_2 = param_2 + 1;
      if ((*param_3 <= local_174) || (iVar7 = iVar11, *param_5 <= iVar11)) break;
    }
  }
  if (0 < iVar11) {
    do {
      bVar2 = param_4[local_17c];
      iVar1 = local_17c + 1;
      iVar7 = iVar6;
      switch(bVar2) {
      case 0:
        bVar2 = 0x40;
        goto switchD_0003a8b4_caseD_a;
      case 1:
        local_170[iVar6] = 0xc2;
        bVar2 = 0xa3;
        break;
      case 2:
        bVar2 = 0x24;
        goto switchD_0003a8b4_caseD_a;
      case 3:
        bVar2 = 0xc2;
        goto LAB_0003ac10;
      case 4:
        local_170[iVar6] = 0xc3;
        bVar2 = 0xa8;
        break;
      case 5:
        local_170[iVar6] = 0xc3;
        bVar2 = 0xa9;
        break;
      case 6:
        local_170[iVar6] = 0xc3;
        bVar2 = 0xb9;
        break;
      case 7:
        local_170[iVar6] = 0xc3;
        bVar2 = 0xac;
        break;
      case 8:
        local_170[iVar6] = 0xc3;
        bVar2 = 0xb2;
        break;
      case 9:
        local_170[iVar6] = 0xc3;
        bVar2 = 0x87;
        break;
      default:
        goto switchD_0003a8b4_caseD_a;
      case 0xb:
        local_170[iVar6] = 0xc3;
        bVar2 = 0x98;
        break;
      case 0xc:
        local_170[iVar6] = 0xc3;
        bVar2 = 0xb8;
        break;
      case 0xe:
        local_170[iVar6] = 0xc3;
        bVar2 = 0x85;
        break;
      case 0xf:
        bVar2 = 0xc3;
LAB_0003ac10:
        local_170[iVar6] = bVar2;
        bVar2 = 0xa5;
        break;
      case 0x11:
        bVar2 = 0x5f;
        goto switchD_0003a8b4_caseD_a;
      case 0x1b:
        local_17c = iVar1;
        switch(param_4[iVar1]) {
        case 0x14:
          bVar2 = 0x5e;
          break;
        default:
          local_170[iVar6] = param_4[iVar1];
          goto LAB_0003affc;
        case 0x28:
          bVar2 = 0x7b;
          break;
        case 0x29:
          bVar2 = 0x7d;
          break;
        case 0x2f:
          bVar2 = 0x5c;
          break;
        case 0x3c:
          bVar2 = 0x5b;
          break;
        case 0x3d:
          bVar2 = 0x7e;
          break;
        case 0x3e:
          bVar2 = 0x5d;
          break;
        case 0x40:
          bVar2 = 0x7c;
          break;
        case 0x65:
          iVar7 = iVar6 + 2;
          local_170[iVar6] = 0xe2;
          local_170[iVar6 + 1] = 0x82;
          local_170[iVar6 + 2] = 0xac;
          __debug_log(3,DAT_0003b054 /* bit7toascii */,DAT_0003b058 /* pdu.c */,DAT_0003b05c,DAT_0003b050 /* CHECK POINT */);
          goto LAB_0003affc;
        }
switchD_0003a8b4_caseD_a:
        local_170[iVar6] = bVar2;
        goto LAB_0003affc;
      case 0x1c:
        local_170[iVar6] = 0xc3;
        bVar2 = 0x86;
        break;
      case 0x1d:
        local_170[iVar6] = 0xc3;
        bVar2 = 0xa6;
        break;
      case 0x1e:
        local_170[iVar6] = 0xc3;
        bVar2 = 0x9f;
        break;
      case 0x1f:
        local_170[iVar6] = 0xc3;
        bVar2 = 0x89;
        break;
      case 0x24:
        bVar2 = 0xc2;
        goto LAB_0003ad74;
      case 0x40:
        local_170[iVar6] = 0xc2;
        bVar2 = 0xa1;
        break;
      case 0x5b:
        local_170[iVar6] = 0xc3;
        bVar2 = 0x84;
        break;
      case 0x5c:
        local_170[iVar6] = 0xc3;
        bVar2 = 0x96;
        break;
      case 0x5d:
        local_170[iVar6] = 0xc3;
        bVar2 = 0x91;
        break;
      case 0x5e:
        local_170[iVar6] = 0xc3;
        bVar2 = 0x9c;
        break;
      case 0x5f:
        local_170[iVar6] = 0xc2;
        bVar2 = 0xa7;
        break;
      case 0x60:
        local_170[iVar6] = 0xc2;
        bVar2 = 0xbf;
        break;
      case 0x7b:
        bVar2 = 0xc3;
LAB_0003ad74:
        local_170[iVar6] = bVar2;
        bVar2 = 0xa4;
        break;
      case 0x7c:
        local_170[iVar6] = 0xc3;
        bVar2 = 0xb6;
        break;
      case 0x7d:
        local_170[iVar6] = 0xc3;
        bVar2 = 0xb1;
        break;
      case 0x7e:
        local_170[iVar6] = 0xc3;
        bVar2 = 0xbc;
        break;
      case 0x7f:
        local_170[iVar6] = 0xc3;
        bVar2 = 0xa0;
      }
      local_170[iVar6 + 1] = bVar2;
      iVar7 = iVar6 + 1;
LAB_0003affc:
      local_17c = local_17c + 1;
      iVar6 = iVar7 + 1;
    } while (local_17c < iVar11);
  }
  local_170[iVar6] = 0;
  strcpy((char *)param_4,(char *)local_170);
  *param_3 = local_174;
  *param_5 = iVar6;
  return iVar6;
}


