/* 0002f978 FUN_0002f978 */

int FUN_0002f978(int param_1,byte *param_2,int *param_3,byte *param_4,int *param_5)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int local_180;
  int local_178;
  byte local_170 [332];
  
  iVar7 = 0;
  iVar12 = 0;
  uVar9 = 0;
  uVar11 = 0;
  memset(local_170,0,DAT_000302dc);
  local_180 = 0;
  local_178 = 0;
  pbVar8 = param_4;
  if ((param_1 != 0) && (*(int *)(param_1 + 0x514) != 0)) {
    iVar3 = FUN_0002f000(param_1,param_2,0);
    iVar5 = iVar3 << 3;
    iVar4 = FUN_000446dc(iVar5,7);
    if (iVar4 != 0) {
      uVar9 = iVar4 + 1;
    }
    param_2 = param_2 + iVar3;
    if (uVar9 == 7) {
      *param_4 = *param_2 >> 1;
      iVar12 = 1;
      uVar9 = 0;
      uVar11 = 0;
      pbVar8 = param_4 + 1;
    }
    else if (uVar9 == 5) {
      uVar11 = (uint)(*param_2 >> 3);
    }
    else {
      uVar11 = (int)(uint)*param_2 >> (uVar9 + 2 & 0xff) & 0x7f;
    }
    local_178 = 1;
    param_2 = param_2 + 1;
    *param_3 = *param_3 - iVar3;
    iVar3 = FUN_0004456c(iVar5,7);
    iVar5 = FUN_000446dc(iVar5,7);
    if (iVar5 != 0) {
      iVar3 = iVar3 + 1;
    }
    *param_5 = *param_5 - iVar3;
  }
  if ((local_178 < *param_3) && (iVar5 = iVar12, iVar12 < *param_5)) {
    while( true ) {
      *pbVar8 = ((byte)uVar11 | *param_2 << (uVar9 & 0xff)) & 0x7f;
      iVar12 = iVar5 + 1;
      uVar10 = uVar9 + 1;
      uVar1 = (int)(uint)*param_2 >> (7 - uVar9 & 0xff);
      uVar11 = uVar1 & 0xff;
      if (iVar12 == *param_5) break;
      local_178 = local_178 + 1;
      pbVar2 = pbVar8 + 1;
      uVar9 = uVar10;
      if (uVar10 == 7) {
        uVar11 = 0;
        pbVar8[1] = (byte)uVar1;
        iVar12 = iVar5 + 2;
        pbVar2 = pbVar8 + 2;
        uVar9 = uVar11;
      }
      pbVar8 = pbVar2;
      param_2 = param_2 + 1;
      if ((*param_3 <= local_178) || (iVar5 = iVar12, *param_5 <= iVar12)) break;
    }
  }
  if (0 < iVar12) {
    do {
      bVar6 = param_4[local_180];
      iVar5 = iVar7;
      switch(bVar6) {
      case 0:
        bVar6 = 0x40;
        goto LAB_00030238;
      case 1:
        local_170[iVar7] = 0xc2;
        bVar6 = 0xa3;
        break;
      case 2:
        bVar6 = 0x24;
        goto LAB_00030238;
      case 3:
        bVar6 = 0xc2;
        goto LAB_0002feb8;
      case 4:
        local_170[iVar7] = 0xc3;
        bVar6 = 0xa8;
        break;
      case 5:
        local_170[iVar7] = 0xc3;
        bVar6 = 0xa9;
        break;
      case 6:
        local_170[iVar7] = 0xc3;
        bVar6 = 0xb9;
        break;
      case 7:
        local_170[iVar7] = 0xc3;
        bVar6 = 0xac;
        break;
      case 8:
        local_170[iVar7] = 0xc3;
        bVar6 = 0xb2;
        break;
      case 9:
        local_170[iVar7] = 0xc3;
        bVar6 = 0x87;
        break;
      default:
switchD_0002fb64_caseD_a:
        local_170[iVar7] = bVar6;
        goto LAB_00030288;
      case 0xb:
        local_170[iVar7] = 0xc3;
        bVar6 = 0x98;
        break;
      case 0xc:
        local_170[iVar7] = 0xc3;
        bVar6 = 0xb8;
        break;
      case 0xe:
        local_170[iVar7] = 0xc3;
        bVar6 = 0x85;
        break;
      case 0xf:
        bVar6 = 0xc3;
LAB_0002feb8:
        local_170[iVar7] = bVar6;
        bVar6 = 0xa5;
        break;
      case 0x11:
        bVar6 = 0x5f;
        goto LAB_00030238;
      case 0x1b:
        local_180 = local_180 + 1;
        bVar6 = param_4[local_180];
        switch(bVar6) {
        case 0x14:
          bVar6 = 0x5e;
          break;
        default:
          goto switchD_0002fb64_caseD_a;
        case 0x28:
          bVar6 = 0x7b;
          break;
        case 0x29:
          bVar6 = 0x7d;
          break;
        case 0x2f:
          bVar6 = 0x5c;
          break;
        case 0x3c:
          bVar6 = 0x5b;
          break;
        case 0x3d:
          bVar6 = 0x7e;
          break;
        case 0x3e:
          bVar6 = 0x5d;
          break;
        case 0x40:
          bVar6 = 0x7c;
          break;
        case 0x65:
          iVar5 = iVar7 + 2;
          local_170[iVar7] = 0xe2;
          local_170[iVar7 + 1] = 0x82;
          local_170[iVar7 + 2] = 0xac;
          FUN_0003e40c(0,DAT_000302e0 /* "bit7toascii" */,DAT_000302e4 /* "pdu.c" */,0x388);
          goto LAB_00030288;
        }
LAB_00030238:
        local_170[iVar7] = bVar6;
        goto LAB_00030288;
      case 0x1c:
        local_170[iVar7] = 0xc3;
        bVar6 = 0x86;
        break;
      case 0x1d:
        local_170[iVar7] = 0xc3;
        bVar6 = 0xa6;
        break;
      case 0x1e:
        local_170[iVar7] = 0xc3;
        bVar6 = 0x9f;
        break;
      case 0x1f:
        local_170[iVar7] = 0xc3;
        bVar6 = 0x89;
        break;
      case 0x24:
        bVar6 = 0xc2;
        goto LAB_00030008;
      case 0x40:
        local_170[iVar7] = 0xc2;
        bVar6 = 0xa1;
        break;
      case 0x5b:
        local_170[iVar7] = 0xc3;
        bVar6 = 0x84;
        break;
      case 0x5c:
        local_170[iVar7] = 0xc3;
        bVar6 = 0x96;
        break;
      case 0x5d:
        local_170[iVar7] = 0xc3;
        bVar6 = 0x91;
        break;
      case 0x5e:
        local_170[iVar7] = 0xc3;
        bVar6 = 0x9c;
        break;
      case 0x5f:
        local_170[iVar7] = 0xc2;
        bVar6 = 0xa7;
        break;
      case 0x7b:
        bVar6 = 0xc3;
LAB_00030008:
        local_170[iVar7] = bVar6;
        bVar6 = 0xa4;
        break;
      case 0x7c:
        local_170[iVar7] = 0xc3;
        bVar6 = 0xb6;
        break;
      case 0x7d:
        local_170[iVar7] = 0xc3;
        bVar6 = 0xb1;
        break;
      case 0x7e:
        local_170[iVar7] = 0xc3;
        bVar6 = 0xbc;
        break;
      case 0x7f:
        local_170[iVar7] = 0xc3;
        bVar6 = 0xa0;
      }
      local_170[iVar7 + 1] = bVar6;
      iVar5 = iVar7 + 1;
LAB_00030288:
      local_180 = local_180 + 1;
      iVar7 = iVar5 + 1;
    } while (local_180 < iVar12);
  }
  local_170[iVar7] = 0;
  strcpy((char *)param_4,(char *)local_170);
  *param_3 = local_178;
  *param_5 = iVar7;
  return iVar7;
}


