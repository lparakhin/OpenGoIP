/* 00041e30 FUN_00041e30 */

uint FUN_00041e30(int param_1,byte *param_2,uint *param_3,byte *param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  int extraout_r1;
  undefined1 uVar3;
  byte bVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  byte local_174 [332];
  undefined1 auStack_28 [4];
  
  memset(local_174,0,DAT_00042664);
  pbVar10 = param_4;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x514) == 0)) {
    uVar7 = 0;
    uVar8 = uVar7;
    uVar9 = uVar7;
    uVar12 = uVar7;
    goto LAB_00041fd8;
  }
  iVar2 = FUN_000415ac(param_1,param_2,0);
  FUN_00058768(iVar2 << 3,7);
  if (extraout_r1 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = extraout_r1 + 1;
  }
  param_2 = param_2 + iVar2;
  if (uVar9 == 7) {
    uVar9 = 0;
    uVar7 = 1;
    *param_4 = *param_2 >> 1;
    uVar12 = 0;
    uVar8 = 1;
    param_2 = param_2 + 1;
    pbVar10 = param_4 + 1;
  }
  else {
    if (uVar9 == 5) {
      uVar12 = (uint)(*param_2 >> 3);
    }
    else {
      if (uVar9 == 0) {
        uVar7 = 0;
        uVar8 = 0;
        uVar12 = 0;
        goto LAB_00041f2c;
      }
      uVar12 = (int)(uint)*param_2 >> (uVar9 + 2 & 0xff) & 0x7f;
    }
    param_2 = param_2 + 1;
    uVar7 = 0;
    uVar8 = 1;
  }
LAB_00041f2c:
  *param_3 = *param_3 - iVar2;
  iVar2 = FUN_00058548(iVar2 << 3,7);
  uVar5 = *param_5 - iVar2;
  if (extraout_r1 != 0) {
    uVar5 = uVar5 - 1;
  }
  *param_5 = uVar5;
LAB_00041fd8:
  while ((uVar5 = uVar7, (int)uVar8 < (int)*param_3 && ((int)uVar7 < (int)*param_5))) {
    uVar5 = uVar7 + 1;
    *pbVar10 = ((byte)uVar12 | *param_2 << (uVar9 & 0xff)) & 0x7f;
    if (uVar5 == *param_5) break;
    uVar1 = (int)(uint)*param_2 >> (7 - uVar9 & 0xff);
    uVar9 = uVar9 + 1;
    uVar12 = uVar1 & 0xff;
    pbVar11 = pbVar10 + 1;
    if (uVar9 == 7) {
      pbVar11 = pbVar10 + 2;
      pbVar10[1] = (byte)uVar1;
      uVar9 = 0;
      uVar12 = uVar9;
      uVar5 = uVar7 + 2;
    }
    uVar7 = uVar5;
    param_2 = param_2 + 1;
    uVar8 = uVar8 + 1;
    pbVar10 = pbVar11;
  }
  uVar9 = 0;
  iVar2 = 0;
  do {
    if ((int)uVar5 <= iVar2) {
      local_174[uVar9] = 0;
      strcpy((char *)param_4,(char *)local_174);
      *param_3 = uVar8;
      *param_5 = uVar9;
      return uVar9;
    }
    bVar4 = param_4[iVar2];
    if (bVar4 == 0x1b) {
      iVar2 = iVar2 + 1;
      bVar4 = param_4[iVar2];
      if (bVar4 == 0x3c) {
        puVar6 = auStack_28 + uVar9;
        uVar3 = 0x5b;
        goto LAB_00042164;
      }
      if (bVar4 < 0x3d) {
        if (bVar4 != 0x28) {
          if (bVar4 < 0x29) {
            if (bVar4 != 0x14) {
LAB_0004261c:
              local_174[uVar9] = bVar4;
              goto LAB_00042620;
            }
            puVar6 = auStack_28 + uVar9;
            uVar3 = 0x5e;
          }
          else if (bVar4 == 0x29) {
            puVar6 = auStack_28 + uVar9;
            uVar3 = 0x7d;
          }
          else {
            if (bVar4 != 0x2f) goto LAB_0004261c;
            puVar6 = auStack_28 + uVar9;
            uVar3 = 0x5c;
          }
          goto LAB_00042164;
        }
        bVar4 = 0x7b;
LAB_000425b4:
        local_174[uVar9] = bVar4;
      }
      else if (bVar4 == 0x3e) {
        local_174[uVar9] = 0x5d;
      }
      else {
        if (bVar4 < 0x3e) {
          bVar4 = 0x7e;
          goto LAB_000425b4;
        }
        if (bVar4 == 0x40) {
          local_174[uVar9] = 0x7c;
        }
        else {
          if (bVar4 != 0x65) goto LAB_0004261c;
          local_174[uVar9] = 0xe2;
          local_174[uVar9 + 1] = 0x82;
          local_174[uVar9 + 2] = 0xac;
          FUN_00052308(0,DAT_00042668 /* "bit7toascii" */,DAT_0004266c /* "pdu.c" */,0x388);
          uVar9 = uVar9 + 2;
        }
      }
    }
    else {
      if (bVar4 < 0x1c) {
        if (bVar4 == 7) {
          local_174[uVar9] = 0xc3;
          local_174[uVar9 + 1] = 0xac;
          uVar9 = uVar9 + 1;
          goto LAB_00042620;
        }
        if (bVar4 < 8) {
          if (bVar4 == 3) {
            bVar4 = 0xc2;
LAB_000422a8:
            local_174[uVar9] = bVar4;
            puVar6 = auStack_28 + uVar9 + 1;
            uVar9 = uVar9 + 1;
            uVar3 = 0xa5;
          }
          else if (bVar4 < 4) {
            if (bVar4 == 1) {
              local_174[uVar9] = 0xc2;
              puVar6 = auStack_28 + uVar9 + 1;
              uVar9 = uVar9 + 1;
              uVar3 = 0xa3;
            }
            else {
              puVar6 = auStack_28 + uVar9;
              if (bVar4 < 2) {
                uVar3 = 0x40;
              }
              else {
                uVar3 = 0x24;
              }
            }
          }
          else if (bVar4 == 5) {
            local_174[uVar9] = 0xc3;
            puVar6 = auStack_28 + uVar9 + 1;
            uVar9 = uVar9 + 1;
            uVar3 = 0xa9;
          }
          else if (bVar4 < 6) {
            local_174[uVar9] = 0xc3;
            puVar6 = auStack_28 + uVar9 + 1;
            uVar9 = uVar9 + 1;
            uVar3 = 0xa8;
          }
          else {
            local_174[uVar9] = 0xc3;
            puVar6 = auStack_28 + uVar9 + 1;
            uVar9 = uVar9 + 1;
            uVar3 = 0xb9;
          }
        }
        else if (bVar4 == 0xc) {
          local_174[uVar9] = 0xc3;
          puVar6 = auStack_28 + uVar9 + 1;
          uVar9 = uVar9 + 1;
          uVar3 = 0xb8;
        }
        else if (bVar4 < 0xd) {
          if (bVar4 == 9) {
            local_174[uVar9] = 0xc3;
            puVar6 = auStack_28 + uVar9 + 1;
            uVar9 = uVar9 + 1;
            uVar3 = 0x87;
          }
          else if (bVar4 < 9) {
            local_174[uVar9] = 0xc3;
            puVar6 = auStack_28 + uVar9 + 1;
            uVar9 = uVar9 + 1;
            uVar3 = 0xb2;
          }
          else {
            if (bVar4 != 0xb) goto LAB_0004261c;
            local_174[uVar9] = 0xc3;
            puVar6 = auStack_28 + uVar9 + 1;
            uVar9 = uVar9 + 1;
            uVar3 = 0x98;
          }
        }
        else {
          if (bVar4 == 0xf) {
            bVar4 = 0xc3;
            goto LAB_000422a8;
          }
          if (bVar4 == 0x11) {
            puVar6 = auStack_28 + uVar9;
            uVar3 = 0x5f;
          }
          else {
            if (bVar4 != 0xe) goto LAB_0004261c;
            local_174[uVar9] = 0xc3;
            puVar6 = auStack_28 + uVar9 + 1;
            uVar9 = uVar9 + 1;
            uVar3 = 0x85;
          }
        }
      }
      else if (bVar4 == 0x5c) {
        local_174[uVar9] = 0xc3;
        puVar6 = auStack_28 + uVar9 + 1;
        uVar9 = uVar9 + 1;
        uVar3 = 0x96;
      }
      else if (bVar4 < 0x5d) {
        if (bVar4 == 0x1f) {
          local_174[uVar9] = 0xc3;
          puVar6 = auStack_28 + uVar9 + 1;
          uVar9 = uVar9 + 1;
          uVar3 = 0x89;
        }
        else if (bVar4 < 0x20) {
          if (bVar4 == 0x1d) {
            local_174[uVar9] = 0xc3;
            puVar6 = auStack_28 + uVar9 + 1;
            uVar9 = uVar9 + 1;
            uVar3 = 0xa6;
          }
          else if (bVar4 < 0x1e) {
            local_174[uVar9] = 0xc3;
            puVar6 = auStack_28 + uVar9 + 1;
            uVar9 = uVar9 + 1;
            uVar3 = 0x86;
          }
          else {
            local_174[uVar9] = 0xc3;
            puVar6 = auStack_28 + uVar9 + 1;
            uVar9 = uVar9 + 1;
            uVar3 = 0x9f;
          }
        }
        else if (bVar4 == 0x40) {
          local_174[uVar9] = 0xc2;
          puVar6 = auStack_28 + uVar9 + 1;
          uVar9 = uVar9 + 1;
          uVar3 = 0xa1;
        }
        else {
          if (bVar4 != 0x5b) {
            if (bVar4 != 0x24) goto LAB_0004261c;
            local_174[uVar9] = 0xc2;
            goto LAB_00042448;
          }
          local_174[uVar9] = 0xc3;
          puVar6 = auStack_28 + uVar9 + 1;
          uVar9 = uVar9 + 1;
          uVar3 = 0x84;
        }
      }
      else if (bVar4 == 0x7b) {
        local_174[uVar9] = 0xc3;
LAB_00042448:
        puVar6 = auStack_28 + uVar9 + 1;
        uVar9 = uVar9 + 1;
        uVar3 = 0xa4;
      }
      else if (bVar4 < 0x7c) {
        if (bVar4 == 0x5e) {
          local_174[uVar9] = 0xc3;
          puVar6 = auStack_28 + uVar9 + 1;
          uVar9 = uVar9 + 1;
          uVar3 = 0x9c;
        }
        else if (bVar4 < 0x5e) {
          local_174[uVar9] = 0xc3;
          puVar6 = auStack_28 + uVar9 + 1;
          uVar9 = uVar9 + 1;
          uVar3 = 0x91;
        }
        else {
          if (bVar4 != 0x5f) goto LAB_0004261c;
          local_174[uVar9] = 0xc2;
          puVar6 = auStack_28 + uVar9 + 1;
          uVar9 = uVar9 + 1;
          uVar3 = 0xa7;
        }
      }
      else if (bVar4 == 0x7d) {
        local_174[uVar9] = 0xc3;
        puVar6 = auStack_28 + uVar9 + 1;
        uVar9 = uVar9 + 1;
        uVar3 = 0xb1;
      }
      else if (bVar4 < 0x7d) {
        local_174[uVar9] = 0xc3;
        puVar6 = auStack_28 + uVar9 + 1;
        uVar9 = uVar9 + 1;
        uVar3 = 0xb6;
      }
      else if (bVar4 == 0x7e) {
        local_174[uVar9] = 0xc3;
        puVar6 = auStack_28 + uVar9 + 1;
        uVar9 = uVar9 + 1;
        uVar3 = 0xbc;
      }
      else {
        if (bVar4 != 0x7f) goto LAB_0004261c;
        local_174[uVar9] = 0xc3;
        puVar6 = auStack_28 + uVar9 + 1;
        uVar9 = uVar9 + 1;
        uVar3 = 0xa0;
      }
LAB_00042164:
      puVar6[-0x14c] = uVar3;
    }
LAB_00042620:
    iVar2 = iVar2 + 1;
    uVar9 = uVar9 + 1;
  } while( true );
}


