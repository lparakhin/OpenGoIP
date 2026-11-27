/* 00016558 FUN_00016558 */

void FUN_00016558(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,ushort *param_6
                 ,undefined2 *param_7)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  ushort uVar7;
  undefined2 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  uint local_8c;
  uint local_80;
  ushort local_78 [42];
  
  iVar11 = 0;
  uVar3 = 0;
  do {
    while( true ) {
      sVar1 = (short)uVar3;
      uVar9 = (uint)(short)*(ushort *)(param_2 + iVar11);
      if ((int)uVar9 < 0) break;
      uVar3 = (uint)sVar1;
      if ((int)uVar3 < (int)uVar9) {
        uVar3 = uVar9;
      }
      uVar3 = uVar3 & 0xffff;
LAB_00016590:
      iVar11 = iVar11 + 2;
      if (iVar11 == 0x50) goto LAB_000165ec;
    }
    uVar3 = DAT_00016d54;
    if (uVar9 == 0xffff8000) goto LAB_00016590;
    uVar9 = (int)((uint)*(ushort *)(param_2 + iVar11) * -0x10000) >> 0x10;
    uVar3 = (int)sVar1;
    if ((int)sVar1 < (int)uVar9) {
      uVar3 = uVar9;
    }
    iVar11 = iVar11 + 2;
    uVar3 = uVar3 & 0xffff;
  } while (iVar11 != 0x50);
LAB_000165ec:
  if (uVar3 == 0) {
    sVar1 = 6;
  }
  else {
    iVar11 = FUN_00019998(uVar3 << 0x10);
    if (0x60000 < iVar11 * 0x10000) {
      local_80 = 6;
      uVar3 = 0;
      goto LAB_00016608;
    }
    sVar1 = 6 - (short)iVar11;
  }
  uVar3 = (uint)sVar1;
  local_80 = 6 - uVar3;
LAB_00016608:
  iVar11 = 0;
  do {
    uVar9 = (uint)*(short *)(param_2 + iVar11);
    if ((int)uVar9 < 0) {
      uVar7 = ~(ushort)((int)~uVar9 >> (uVar3 & 0xff));
    }
    else {
      uVar7 = (ushort)((int)uVar9 >> (uVar3 & 0xff));
    }
    *(ushort *)((int)local_78 + iVar11) = uVar7;
    iVar11 = iVar11 + 2;
  } while (iVar11 != 0x50);
  local_8c = 0x28;
  iVar10 = 0;
  uVar3 = 0x28;
  iVar11 = param_3;
  do {
    uVar9 = (uint)*(short *)(iVar11 + -2);
    iVar4 = uVar9 * (int)(short)local_78[0x27] +
            (int)*(short *)(iVar11 + -4) * (int)(short)local_78[0x26] +
            (int)*(short *)(iVar11 + -6) * (int)(short)local_78[0x25] +
            (int)*(short *)(iVar11 + -8) * (int)(short)local_78[0x24] +
            (int)*(short *)(iVar11 + -10) * (int)(short)local_78[0x23] +
            (int)*(short *)(iVar11 + -0xc) * (int)(short)local_78[0x22] +
            (int)*(short *)(iVar11 + -0xe) * (int)(short)local_78[0x21] +
            (int)*(short *)(iVar11 + -0x10) * (int)(short)local_78[0x20] +
            (int)*(short *)(iVar11 + -0x12) * (int)(short)local_78[0x1f] +
            (int)*(short *)(iVar11 + -0x14) * (int)(short)local_78[0x1e] +
            (int)*(short *)(iVar11 + -0x16) * (int)(short)local_78[0x1d] +
            (int)*(short *)(iVar11 + -0x18) * (int)(short)local_78[0x1c] +
            (int)*(short *)(iVar11 + -0x1a) * (int)(short)local_78[0x1b] +
            (int)*(short *)(iVar11 + -0x1c) * (int)(short)local_78[0x1a] +
            (int)*(short *)(iVar11 + -0x1e) * (int)(short)local_78[0x19] +
            (int)*(short *)(iVar11 + -0x20) * (int)(short)local_78[0x18] +
            (int)*(short *)(iVar11 + -0x22) * (int)(short)local_78[0x17] +
            (int)*(short *)(iVar11 + -0x24) * (int)(short)local_78[0x16] +
            (int)*(short *)(iVar11 + -0x26) * (int)(short)local_78[0x15] +
            (int)*(short *)(iVar11 + -0x28) * (int)(short)local_78[0x14] +
            (int)*(short *)(iVar11 + -0x2a) * (int)(short)local_78[0x13] +
            (int)*(short *)(iVar11 + -0x2c) * (int)(short)local_78[0x12] +
            (int)*(short *)(iVar11 + -0x2e) * (int)(short)local_78[0x11] +
            (int)*(short *)(iVar11 + -0x30) * (int)(short)local_78[0x10] +
            (int)*(short *)(iVar11 + -0x32) * (int)(short)local_78[0xf] +
            (int)*(short *)(iVar11 + -0x34) * (int)(short)local_78[0xe] +
            (int)*(short *)(iVar11 + -0x36) * (int)(short)local_78[0xd] +
            (int)*(short *)(iVar11 + -0x38) * (int)(short)local_78[0xc] +
            (int)*(short *)(iVar11 + -0x3a) * (int)(short)local_78[0xb] +
            (int)*(short *)(iVar11 + -0x3c) * (int)(short)local_78[10] +
            (int)*(short *)(iVar11 + -0x3e) * (int)(short)local_78[9] +
            (int)*(short *)(iVar11 + -0x40) * (int)(short)local_78[8] +
            (int)*(short *)(iVar11 + -0x42) * (int)(short)local_78[7] +
            (int)*(short *)(iVar11 + -0x44) * (int)(short)local_78[6] +
            (int)*(short *)(iVar11 + -0x46) * (int)(short)local_78[5] +
            (int)*(short *)(iVar11 + -0x48) * (int)(short)local_78[4] +
            (int)*(short *)(iVar11 + -0x4a) * (int)(short)local_78[3] +
            (int)*(short *)(iVar11 + -0x4c) * (int)(short)local_78[2] +
            (int)*(short *)(iVar11 + -0x50) * (int)(short)local_78[0] +
            (int)(short)local_78[1] * (int)*(short *)(iVar11 + -0x4e);
    if (iVar10 < iVar4) {
      uVar9 = uVar3 & 0xffff;
    }
    uVar3 = uVar3 + 1;
    if (iVar10 < iVar4) {
      iVar10 = iVar4;
      local_8c = uVar9;
    }
    iVar11 = iVar11 + -2;
  } while (uVar3 != 0x79);
  iVar11 = (iVar10 << 1) >> (local_80 & 0xff);
  iVar4 = 0;
  puVar5 = (ushort *)((param_3 - ((int)(local_8c << 0x10) >> 0xf)) + -2);
  *param_6 = (ushort)local_8c;
  iVar10 = 0;
  do {
    puVar5 = puVar5 + 1;
    iVar10 = iVar10 + 1;
    uVar3 = (int)((uint)*puVar5 << 0x10) >> 0x10;
    if ((int)uVar3 < 0) {
      uVar3 = ~((int)~uVar3 >> 3);
    }
    else {
      uVar3 = (int)((uint)*puVar5 << 0x10) >> 0x13;
    }
    iVar4 = uVar3 * uVar3 + iVar4;
  } while (iVar10 != 0x28);
  if (iVar11 < 1) {
    *param_7 = 0;
    uVar3 = (uint)*param_6;
switchD_00016c08_caseD_0:
    iVar10 = DAT_00016d5c;
    iVar11 = DAT_00016d58;
    psVar12 = (short *)((param_3 - ((int)(uVar3 << 0x10) >> 0xf)) + -2);
    iVar4 = 0;
    do {
      psVar12 = psVar12 + 1;
      iVar6 = *psVar12 * 0xccd + 0x4000;
      if (iVar6 < 0) {
        uVar7 = ~(ushort)(*psVar12 * -0xccd + -0x4001 >> 0xf);
      }
      else {
        uVar7 = (ushort)((uint)(iVar6 * 2) >> 0x10);
      }
      *(ushort *)(param_5 + iVar4) = uVar7;
      iVar6 = (int)*(short *)(param_2 + iVar4) - (int)(short)uVar7;
      if (iVar11 < iVar6) {
        uVar8 = (undefined2)DAT_00016d54;
      }
      else if (iVar6 < iVar10) {
        uVar8 = 0x8000;
      }
      else {
        uVar8 = (undefined2)iVar6;
      }
      *(undefined2 *)(param_4 + iVar4) = uVar8;
      iVar4 = iVar4 + 2;
    } while (iVar4 != 0x50);
  }
  else {
    iVar10 = iVar4 * 2;
    if (iVar11 + iVar4 * -2 < 0 == SBORROW4(iVar11,iVar10)) {
      *param_7 = 3;
      uVar3 = (uint)*param_6;
    }
    else {
      sVar1 = FUN_00019998(iVar10);
      uVar9 = 0;
      psVar12 = DAT_00016d60;
      do {
        psVar12 = psVar12 + 1;
        sVar2 = FUN_0001985c((iVar10 << ((int)sVar1 & 0xffU)) >> 0x10,(int)*psVar12);
        iVar4 = (uVar9 + 1) * 0x10000;
        if ((iVar11 << ((int)sVar1 & 0xffU)) >> 0x10 <= (int)sVar2) {
          *param_7 = (short)uVar9;
          iVar10 = DAT_00016d5c;
          iVar11 = DAT_00016d58;
          uVar3 = (uint)*param_6;
          switch((short)uVar9) {
          case 0:
            goto switchD_00016c08_caseD_0;
          case 1:
            psVar12 = (short *)((param_3 - ((int)(uVar3 << 0x10) >> 0xf)) + -2);
            iVar4 = 0;
            do {
              psVar12 = psVar12 + 1;
              iVar6 = *psVar12 * 0x2ccd + 0x4000;
              if (iVar6 < 0) {
                uVar7 = ~(ushort)(*psVar12 * -0x2ccd + -0x4001 >> 0xf);
              }
              else {
                uVar7 = (ushort)((uint)(iVar6 * 2) >> 0x10);
              }
              *(ushort *)(param_5 + iVar4) = uVar7;
              iVar6 = (int)*(short *)(param_2 + iVar4) - (int)(short)uVar7;
              if (iVar11 < iVar6) {
                uVar8 = (undefined2)DAT_00016d54;
              }
              else if (iVar6 < iVar10) {
                uVar8 = 0x8000;
              }
              else {
                uVar8 = (undefined2)iVar6;
              }
              *(undefined2 *)(param_4 + iVar4) = uVar8;
              iVar4 = iVar4 + 2;
            } while (iVar4 != 0x50);
            return;
          case 2:
            psVar12 = (short *)((param_3 - ((int)(uVar3 << 0x10) >> 0xf)) + -2);
            iVar4 = 0;
            do {
              psVar12 = psVar12 + 1;
              iVar6 = *psVar12 * 0x5333 + 0x4000;
              if (iVar6 < 0) {
                uVar7 = ~(ushort)(*psVar12 * -0x5333 + -0x4001 >> 0xf);
              }
              else {
                uVar7 = (ushort)((uint)(iVar6 * 2) >> 0x10);
              }
              *(ushort *)(param_5 + iVar4) = uVar7;
              iVar6 = (int)*(short *)(param_2 + iVar4) - (int)(short)uVar7;
              if (iVar11 < iVar6) {
                uVar8 = (undefined2)DAT_00016d54;
              }
              else if (iVar6 < iVar10) {
                uVar8 = 0x8000;
              }
              else {
                uVar8 = (undefined2)iVar6;
              }
              *(undefined2 *)(param_4 + iVar4) = uVar8;
              iVar4 = iVar4 + 2;
            } while (iVar4 != 0x50);
            return;
          case 3:
            goto switchD_00016c08_caseD_3;
          default:
            return;
          }
        }
        uVar9 = uVar9 + 1 & 0xffff;
      } while (iVar4 >> 0x10 != 3);
      *param_7 = (short)((uint)iVar4 >> 0x10);
      uVar3 = (uint)*param_6;
    }
switchD_00016c08_caseD_3:
    iVar10 = DAT_00016d5c;
    iVar11 = DAT_00016d58;
    psVar12 = (short *)((param_3 - ((int)(uVar3 << 0x10) >> 0xf)) + -2);
    iVar4 = 0;
    do {
      psVar12 = psVar12 + 1;
      iVar6 = *psVar12 * 0x7fff + 0x4000;
      if (iVar6 < 0) {
        uVar7 = ~(ushort)(*psVar12 * -0x7fff + -0x4001 >> 0xf);
      }
      else {
        uVar7 = (ushort)((uint)(iVar6 * 2) >> 0x10);
      }
      *(ushort *)(param_5 + iVar4) = uVar7;
      iVar6 = (int)*(short *)(param_2 + iVar4) - (int)(short)uVar7;
      if (iVar11 < iVar6) {
        uVar8 = (undefined2)DAT_00016d54;
      }
      else if (iVar6 < iVar10) {
        uVar8 = 0x8000;
      }
      else {
        uVar8 = (undefined2)iVar6;
      }
      *(undefined2 *)(param_4 + iVar4) = uVar8;
      iVar4 = iVar4 + 2;
    } while (iVar4 != 0x50);
  }
  return;
}


