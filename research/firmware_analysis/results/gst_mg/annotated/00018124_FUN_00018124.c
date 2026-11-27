/* 00018124 FUN_00018124 */

void FUN_00018124(undefined4 param_1,int param_2,short *param_3,short *param_4,int param_5)

{
  short sVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  ushort *puVar17;
  int iVar18;
  ushort *puVar19;
  undefined1 *puVar20;
  undefined2 uVar21;
  uint uVar22;
  ushort *puVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  bool bVar27;
  bool bVar28;
  ushort local_b4 [40];
  undefined1 auStack_64 [26];
  ushort uStack_4a;
  ushort local_48 [14];
  ushort local_2c;
  ushort local_2a;
  undefined1 auStack_28 [4];
  
  iVar5 = 0;
  iVar18 = param_2;
  do {
    while( true ) {
      uVar24 = (int)*(short *)(iVar18 + 2) + (int)*(short *)(iVar18 + -2);
      uVar22 = *(short *)(param_2 + iVar5) * 0x2000 + 0x1000 + uVar24 * 0x166d +
               ((int)*(short *)(iVar18 + 8) + (int)*(short *)(iVar18 + -8)) * -0x176 +
               ((int)*(short *)(iVar18 + 4) + (int)*(short *)(iVar18 + -4)) * 0x806 +
               ((int)*(short *)(iVar18 + 10) + (int)*(short *)(iVar18 + -10)) * -0x86;
      if ((int)uVar22 < 0) break;
      uVar22 = (int)uVar22 >> 0xd;
LAB_0001814c:
      uVar7 = uVar22;
      if ((int)uVar22 <= (int)DAT_000188f4) {
        uVar7 = uVar22 & 0xffff;
      }
      uVar21 = (undefined2)uVar7;
      if ((int)DAT_000188f4 < (int)uVar22) {
        uVar21 = (undefined2)DAT_000188f4;
      }
      *(undefined2 *)((int)local_b4 + iVar5) = uVar21;
      iVar5 = iVar5 + 2;
      iVar18 = iVar18 + 2;
      if (iVar5 == 0x50) goto LAB_00018224;
    }
    uVar22 = ~((int)~uVar22 >> 0xd);
    if ((int)(uVar22 + 0x8000) < 0 == SCARRY4(uVar22,0x8000)) goto LAB_0001814c;
    *(undefined2 *)((int)local_b4 + iVar5) = 0x8000;
    iVar5 = iVar5 + 2;
    iVar18 = iVar18 + 2;
  } while (iVar5 != 0x50);
LAB_00018224:
  uVar22 = (int)((uint)local_b4[3] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar7 = (int)((uint)local_b4[3] << 0x10) >> 0x12;
  }
  else {
    uVar7 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar7 = ~((int)uVar7 >> 2);
  }
  uVar22 = (int)((uint)local_b4[6] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar8 = (int)((uint)local_b4[6] << 0x10) >> 0x12;
  }
  else {
    uVar8 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar8 = ~((int)uVar8 >> 2);
  }
  uVar22 = (int)((uint)local_b4[9] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar9 = (int)((uint)local_b4[9] << 0x10) >> 0x12;
  }
  else {
    uVar9 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar9 = ~((int)uVar9 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0xc] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar10 = (int)((uint)local_b4[0xc] << 0x10) >> 0x12;
  }
  else {
    uVar10 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar10 = ~((int)uVar10 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0xf] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar11 = (int)((uint)local_b4[0xf] << 0x10) >> 0x12;
  }
  else {
    uVar11 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar11 = ~((int)uVar11 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x12] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar12 = (int)((uint)local_b4[0x12] << 0x10) >> 0x12;
  }
  else {
    uVar12 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar12 = ~((int)uVar12 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x15] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar13 = (int)((uint)local_b4[0x15] << 0x10) >> 0x12;
  }
  else {
    uVar13 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar13 = ~((int)uVar13 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x18] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar14 = (int)((uint)local_b4[0x18] << 0x10) >> 0x12;
  }
  else {
    uVar14 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar14 = ~((int)uVar14 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x1b] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar15 = (int)((uint)local_b4[0x1b] << 0x10) >> 0x12;
  }
  else {
    uVar15 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar15 = ~((int)uVar15 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x1e] << 0x10) >> 0x10;
  if ((int)uVar22 < 0) {
    uVar22 = ~((int)~uVar22 >> 2);
  }
  else {
    uVar22 = (int)((uint)local_b4[0x1e] << 0x10) >> 0x12;
  }
  uVar6 = (int)((uint)local_b4[0x21] << 0x10) >> 0x10;
  bVar27 = -1 < (int)uVar6;
  if (bVar27) {
    uVar24 = (int)((uint)local_b4[0x21] << 0x10) >> 0x12;
  }
  else {
    uVar6 = ~uVar6;
  }
  if (!bVar27) {
    uVar24 = ~((int)uVar6 >> 2);
  }
  iVar18 = uVar24 * uVar24;
  uVar6 = (int)((uint)local_b4[0x24] << 0x10) >> 0x10;
  bVar27 = -1 < (int)uVar6;
  if (bVar27) {
    uVar24 = (int)((uint)local_b4[0x24] << 0x10) >> 0x12;
  }
  else {
    uVar6 = ~uVar6;
  }
  if (!bVar27) {
    uVar24 = ~((int)uVar6 >> 2);
  }
  uVar6 = (uint)local_b4[0] << 0x10;
  iVar18 = uVar24 * uVar24 +
           iVar18 + uVar22 * uVar22 +
                    uVar15 * uVar15 +
                    uVar14 * uVar14 +
                    uVar13 * uVar13 +
                    uVar12 * uVar12 +
                    uVar11 * uVar11 +
                    uVar10 * uVar10 + uVar9 * uVar9 + uVar8 * uVar8 + uVar7 * uVar7;
  uVar22 = (int)uVar6 >> 0x10;
  if ((int)uVar22 < 0) {
    uVar6 = ~uVar22;
  }
  if ((int)uVar22 < 0) {
    uVar6 = ~((int)uVar6 >> 2);
  }
  else {
    uVar6 = (int)uVar6 >> 0x12;
  }
  uVar22 = (int)((uint)local_b4[1] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar24 = (int)((uint)local_b4[1] << 0x10) >> 0x12;
  }
  else {
    uVar24 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar24 = ~((int)uVar24 >> 2);
  }
  iVar5 = (iVar18 + uVar6 * uVar6) * 2;
  uVar22 = (int)((uint)local_b4[4] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar7 = (int)((uint)local_b4[4] << 0x10) >> 0x12;
  }
  else {
    uVar7 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar7 = ~((int)uVar7 >> 2);
  }
  uVar22 = (int)((uint)local_b4[7] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar8 = (int)((uint)local_b4[7] << 0x10) >> 0x12;
  }
  else {
    uVar8 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar8 = ~((int)uVar8 >> 2);
  }
  uVar22 = (int)((uint)local_b4[10] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar9 = (int)((uint)local_b4[10] << 0x10) >> 0x12;
  }
  else {
    uVar9 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar9 = ~((int)uVar9 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0xd] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar10 = (int)((uint)local_b4[0xd] << 0x10) >> 0x12;
  }
  else {
    uVar10 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar10 = ~((int)uVar10 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x10] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar11 = (int)((uint)local_b4[0x10] << 0x10) >> 0x12;
  }
  else {
    uVar11 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar11 = ~((int)uVar11 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x13] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar12 = (int)((uint)local_b4[0x13] << 0x10) >> 0x12;
  }
  else {
    uVar12 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar12 = ~((int)uVar12 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x16] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar13 = (int)((uint)local_b4[0x16] << 0x10) >> 0x12;
  }
  else {
    uVar13 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar13 = ~((int)uVar13 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x19] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar14 = (int)((uint)local_b4[0x19] << 0x10) >> 0x12;
  }
  else {
    uVar14 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar14 = ~((int)uVar14 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x1c] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar15 = (int)((uint)local_b4[0x1c] << 0x10) >> 0x12;
  }
  else {
    uVar15 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar15 = ~((int)uVar15 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x1f] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar6 = (int)((uint)local_b4[0x1f] << 0x10) >> 0x12;
  }
  else {
    uVar6 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar6 = ~((int)uVar6 >> 2);
  }
  uVar22 = (uint)local_b4[0x22] << 0x10;
  uVar16 = (int)uVar22 >> 0x10;
  if ((int)uVar16 < 0) {
    uVar22 = ~uVar16;
  }
  if ((int)uVar16 < 0) {
    uVar22 = ~((int)uVar22 >> 2);
  }
  else {
    uVar22 = (int)uVar22 >> 0x12;
  }
  uVar16 = (int)((uint)local_b4[0x25] << 0x10) >> 0x10;
  if ((int)uVar16 < 0) {
    uVar16 = ~((int)~uVar16 >> 2);
  }
  else {
    uVar16 = (int)((uint)local_b4[0x25] << 0x10) >> 0x12;
  }
  iVar25 = uVar16 * uVar16 +
           uVar22 * uVar22 +
           uVar6 * uVar6 +
           uVar15 * uVar15 +
           uVar14 * uVar14 +
           uVar13 * uVar13 +
           uVar12 * uVar12 +
           uVar11 * uVar11 +
           uVar10 * uVar10 + uVar9 * uVar9 + uVar8 * uVar8 + uVar7 * uVar7 + uVar24 * uVar24;
  iVar2 = iVar25 * 2;
  bVar27 = iVar5 + iVar25 * -2 < 0 != SBORROW4(iVar5,iVar2);
  if (bVar27) {
    iVar5 = iVar2;
  }
  uVar24 = (uint)bVar27;
  uVar22 = (int)((uint)local_b4[2] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar7 = (int)((uint)local_b4[2] << 0x10) >> 0x12;
  }
  else {
    uVar7 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar7 = ~((int)uVar7 >> 2);
  }
  uVar22 = (int)((uint)local_b4[5] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar8 = (int)((uint)local_b4[5] << 0x10) >> 0x12;
  }
  else {
    uVar8 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar8 = ~((int)uVar8 >> 2);
  }
  uVar22 = (int)((uint)local_b4[8] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar9 = (int)((uint)local_b4[8] << 0x10) >> 0x12;
  }
  else {
    uVar9 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar9 = ~((int)uVar9 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0xb] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar10 = (int)((uint)local_b4[0xb] << 0x10) >> 0x12;
  }
  else {
    uVar10 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar10 = ~((int)uVar10 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0xe] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar11 = (int)((uint)local_b4[0xe] << 0x10) >> 0x12;
  }
  else {
    uVar11 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar11 = ~((int)uVar11 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x11] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar12 = (int)((uint)local_b4[0x11] << 0x10) >> 0x12;
  }
  else {
    uVar12 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar12 = ~((int)uVar12 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x14] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar13 = (int)((uint)local_b4[0x14] << 0x10) >> 0x12;
  }
  else {
    uVar13 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar13 = ~((int)uVar13 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x17] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar14 = (int)((uint)local_b4[0x17] << 0x10) >> 0x12;
  }
  else {
    uVar14 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar14 = ~((int)uVar14 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x1a] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar15 = (int)((uint)local_b4[0x1a] << 0x10) >> 0x12;
  }
  else {
    uVar15 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar15 = ~((int)uVar15 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x1d] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar6 = (int)((uint)local_b4[0x1d] << 0x10) >> 0x12;
  }
  else {
    uVar6 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar6 = ~((int)uVar6 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x20] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar16 = (int)((uint)local_b4[0x20] << 0x10) >> 0x12;
  }
  else {
    uVar16 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar16 = ~((int)uVar16 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x23] << 0x10) >> 0x10;
  if (-1 < (int)uVar22) {
    uVar26 = (int)((uint)local_b4[0x23] << 0x10) >> 0x12;
  }
  else {
    uVar26 = ~uVar22;
  }
  if (-1 >= (int)uVar22) {
    uVar26 = ~((int)uVar26 >> 2);
  }
  uVar22 = (int)((uint)local_b4[0x26] << 0x10) >> 0x10;
  if ((int)uVar22 < 0) {
    uVar22 = ~((int)~uVar22 >> 2);
  }
  else {
    uVar22 = (int)((uint)local_b4[0x26] << 0x10) >> 0x12;
  }
  iVar2 = (uVar22 * uVar22 +
          uVar26 * uVar26 +
          uVar16 * uVar16 +
          uVar6 * uVar6 +
          uVar15 * uVar15 +
          uVar14 * uVar14 +
          uVar13 * uVar13 +
          uVar12 * uVar12 +
          uVar11 * uVar11 + uVar10 * uVar10 + uVar9 * uVar9 + uVar8 * uVar8 + uVar7 * uVar7) * 2;
  bVar27 = iVar2 - iVar5 == 0;
  iVar25 = iVar2;
  if (bVar27 || iVar2 < iVar5) {
    iVar25 = iVar5;
  }
  if (!bVar27 && iVar5 <= iVar2) {
    uVar24 = 2;
  }
  uVar22 = (int)((uint)local_b4[0x27] << 0x10) >> 0x10;
  if ((int)uVar22 < 0) {
    uVar22 = ~((int)~uVar22 >> 2);
  }
  else {
    uVar22 = (int)((uint)local_b4[0x27] << 0x10) >> 0x12;
  }
  puVar20 = (undefined1 *)(iVar18 + uVar22 * uVar22);
  bVar28 = SBORROW4(iVar25,(int)puVar20 * 2);
  bVar27 = iVar25 + (int)puVar20 * -2 < 0;
  if (bVar27 == bVar28) {
    puVar20 = auStack_28 + uVar24 * 2;
  }
  else {
    uVar24 = 3;
  }
  if (bVar27 == bVar28) {
    local_b4[3] = *(ushort *)(puVar20 + -0x8c);
  }
  puVar19 = &uStack_4a;
  puVar17 = puVar19;
  puVar23 = local_b4 + uVar24 + 3;
  while( true ) {
    puVar17 = puVar17 + 1;
    *puVar17 = local_b4[3];
    if (puVar17 == local_48 + 0xc) break;
    local_b4[3] = *puVar23;
    puVar23 = puVar23 + 3;
  }
  *param_4 = (short)uVar24;
  uVar22 = 0;
  do {
    puVar19 = puVar19 + 1;
    sVar1 = (short)uVar22;
    uVar24 = (uint)(short)*puVar19;
    if ((int)uVar24 < 0) {
      uVar22 = DAT_000188f4;
      if (uVar24 != 0xffff8000) {
        uVar22 = (int)((uint)*puVar19 * -0x10000) >> 0x10;
        uVar24 = (int)sVar1;
        if ((int)sVar1 < (int)uVar22) {
          uVar24 = uVar22;
        }
        uVar22 = uVar24 & 0xffff;
      }
    }
    else {
      uVar22 = (uint)sVar1;
      if ((int)uVar22 < (int)uVar24) {
        uVar22 = uVar24;
      }
      uVar22 = uVar22 & 0xffff;
    }
  } while (puVar19 != local_48 + 0xc);
  uVar24 = (int)(uVar22 << 0x10) >> 0x19;
  uVar7 = 0;
  iVar18 = 0;
  bVar27 = false;
  do {
    iVar5 = (uVar24 & 0xffff) * 0x10000;
    if ((uVar24 & 0xffff) == 0 || iVar5 < 0) {
      bVar27 = true;
    }
    uVar8 = uVar7;
    if (!bVar27) {
      uVar8 = uVar7 + 1 & 0xffff;
    }
    uVar24 = iVar5 >> 0x11;
    iVar18 = iVar18 + 1;
    if (!bVar27) {
      uVar7 = uVar8;
    }
  } while (iVar18 != 6);
  local_2a = (ushort)uVar7;
  sVar3 = FUN_000197fc(((int)(uVar22 << 0x10) >> 0x10) >>
                       ((int)((uVar8 + 5) * 0x10000) >> 0x10 & 0xffU),(int)(uVar8 << 0x13) >> 0x10);
  FUN_00017ee8((int)sVar3,&local_2a,&local_2c);
  sVar1 = *(short *)(DAT_000188f8 + ((int)((uint)local_2c << 0x10) >> 0xf));
  iVar18 = 0;
  do {
    uVar22 = (int)sVar1 *
             (int)(short)((int)*(short *)((int)local_48 + iVar18) <<
                         ((int)((6 - (uint)local_2a) * 0x10000) >> 0x10 & 0xffU));
    if ((int)uVar22 < 0) {
      uVar4 = ~(ushort)((int)~uVar22 >> 0xf);
    }
    else {
      uVar4 = (ushort)(uVar22 * 2 >> 0x10);
    }
    if ((short)uVar4 < 0) {
      uVar4 = ~(ushort)((uint)(~(int)(short)uVar4 << 4) >> 0x10);
    }
    else {
      uVar4 = (short)uVar4 >> 0xc;
    }
    *(ushort *)(param_5 + iVar18) = uVar4 + 4;
    iVar18 = iVar18 + 2;
  } while (iVar18 != 0x1a);
  *param_3 = sVar3;
  FUN_00018034(param_5,(int)((uint)local_2c << 0x10) >> 0x10,(int)(short)local_2a,auStack_64);
  FUN_00017f70((int)*param_4,auStack_64,param_2);
  return;
}


