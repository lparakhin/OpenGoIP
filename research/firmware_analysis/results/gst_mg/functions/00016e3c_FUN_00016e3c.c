/* 00016e3c FUN_00016e3c */

/* WARNING: Type propagation algorithm not settling */

void FUN_00016e3c(undefined4 param_1,ushort *param_2,ushort *param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  short sVar9;
  char *pcVar10;
  short sVar11;
  ushort uVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  undefined2 *puVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined2 *puVar21;
  int *piVar22;
  int iVar23;
  ushort *puVar24;
  ushort *puVar25;
  short *psVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int local_bc;
  int local_94;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c [2];
  undefined4 uStack_64;
  short local_50 [10];
  undefined2 local_3c [12];
  
  iVar29 = 0;
  uVar13 = 0;
  do {
    while( true ) {
      sVar11 = (short)uVar13;
      uVar27 = (uint)(short)*(ushort *)((int)param_2 + iVar29);
      if ((int)uVar27 < 0) break;
      uVar13 = (uint)sVar11;
      if ((int)uVar13 < (int)uVar27) {
        uVar13 = uVar27;
      }
      uVar13 = uVar13 & 0xffff;
LAB_00016e70:
      iVar29 = iVar29 + 2;
      if (iVar29 == 0x140) goto LAB_00016ecc;
    }
    uVar13 = DAT_00017cc4;
    if (uVar27 == 0xffff8000) goto LAB_00016e70;
    uVar27 = (int)((uint)*(ushort *)((int)param_2 + iVar29) * -0x10000) >> 0x10;
    uVar13 = (int)sVar11;
    if ((int)sVar11 < (int)uVar27) {
      uVar13 = uVar27;
    }
    iVar29 = iVar29 + 2;
    uVar13 = uVar13 & 0xffff;
  } while (iVar29 != 0x140);
LAB_00016ecc:
  if (uVar13 == 0) {
    local_94 = 0;
  }
  else {
    uVar13 = FUN_00019998(uVar13 << 0x10);
    local_94 = (4 - (uVar13 & 0xffff)) * 0x10000;
    if (0 < local_94 >> 0x10) {
      switch(local_94 >> 0x10) {
      case 1:
        puVar24 = param_2;
        do {
          puVar25 = puVar24 + 1;
          uVar13 = ((short)*puVar24 + 1) * 0x4000;
          if ((int)uVar13 < 0) {
            uVar12 = ~(ushort)((int)~uVar13 >> 0xf);
          }
          else {
            uVar12 = (ushort)((uint)(((short)*puVar24 + 1) * 0x8000) >> 0x10);
          }
          *puVar24 = uVar12;
          puVar24 = puVar25;
        } while (puVar25 != param_2 + 0xa0);
        break;
      case 2:
        puVar24 = param_2;
        do {
          puVar25 = puVar24 + 1;
          uVar13 = ((short)*puVar24 + 2) * 0x2000;
          if ((int)uVar13 < 0) {
            uVar12 = ~(ushort)((int)~uVar13 >> 0xf);
          }
          else {
            uVar12 = (ushort)((uint)(((short)*puVar24 + 2) * 0x4000) >> 0x10);
          }
          *puVar24 = uVar12;
          puVar24 = puVar25;
        } while (puVar25 != param_2 + 0xa0);
        break;
      case 3:
        puVar24 = param_2;
        do {
          puVar25 = puVar24 + 1;
          uVar13 = ((short)*puVar24 + 4) * 0x1000;
          if ((int)uVar13 < 0) {
            uVar12 = ~(ushort)((int)~uVar13 >> 0xf);
          }
          else {
            uVar12 = (ushort)((uint)(((short)*puVar24 + 4) * 0x2000) >> 0x10);
          }
          *puVar24 = uVar12;
          puVar24 = puVar25;
        } while (puVar25 != param_2 + 0xa0);
        break;
      case 4:
        puVar24 = param_2;
        do {
          puVar25 = puVar24 + 1;
          uVar13 = ((short)*puVar24 + 8) * 0x800;
          if ((int)uVar13 < 0) {
            uVar12 = ~(ushort)((int)~uVar13 >> 0xf);
          }
          else {
            uVar12 = (ushort)((uint)(((short)*puVar24 + 8) * 0x1000) >> 0x10);
          }
          *puVar24 = uVar12;
          puVar24 = puVar25;
        } while (puVar25 != param_2 + 0xa0);
      }
    }
  }
  piVar15 = &local_88;
  uVar12 = *param_2;
  piVar22 = &uStack_64;
  do {
    piVar22 = piVar22 + -1;
    *piVar22 = 0;
  } while (piVar22 != &local_88);
  iVar29 = (uint)uVar12 << 0x10;
  iVar23 = iVar29 >> 0x10;
  iVar18 = (int)(short)param_2[1];
  iVar19 = (int)(short)param_2[2];
  iVar30 = (int)(short)param_2[3];
  iVar20 = (int)(short)param_2[4];
  iVar14 = (int)(short)param_2[5];
  iVar31 = (int)(short)param_2[6];
  iVar32 = (int)((uint)param_2[7] << 0x10) >> 0x10;
  local_84 = iVar32 * (short)param_2[6] +
             iVar31 * (short)param_2[5] +
             iVar14 * (short)param_2[4] +
             iVar20 * (short)param_2[3] +
             iVar30 * (short)param_2[2] + iVar19 * (short)param_2[1] + iVar23 * iVar18 + local_84;
  local_80 = iVar32 * (short)param_2[5] +
             iVar31 * (short)param_2[4] +
             iVar14 * (short)param_2[3] +
             iVar20 * (short)param_2[2] + iVar30 * (short)param_2[1] + iVar23 * iVar19 + local_80;
  iVar18 = iVar32 * iVar32 +
           iVar31 * iVar31 +
           iVar14 * iVar14 +
           iVar20 * iVar20 +
           iVar30 * iVar30 + iVar19 * iVar19 + iVar18 * iVar18 + iVar23 * iVar23 + local_88;
  local_70 = iVar32 * (short)param_2[1] + iVar23 * iVar31 + local_70;
  local_7c = iVar32 * (short)param_2[4] +
             iVar31 * (short)param_2[3] +
             iVar14 * (short)param_2[2] + iVar20 * (short)param_2[1] + iVar23 * iVar30 + local_7c;
  local_78 = iVar32 * (short)param_2[3] +
             iVar31 * (short)param_2[2] + iVar14 * (short)param_2[1] + iVar23 * iVar20 + local_78;
  local_74 = iVar32 * (short)param_2[2] + iVar31 * (short)param_2[1] + iVar23 * iVar14 + local_74;
  local_bc = iVar23 * iVar32 + local_6c[0];
  puVar24 = param_2 + 0x9f;
  puVar25 = param_2 + 7;
  iVar23 = (uint)param_2[7] << 0x10;
  iVar32 = local_6c[1];
  do {
    puVar2 = puVar25 + -1;
    puVar1 = puVar25 + 1;
    puVar3 = puVar25 + -2;
    puVar4 = puVar25 + -3;
    puVar5 = puVar25 + -4;
    puVar6 = puVar25 + -5;
    puVar7 = puVar25 + -6;
    puVar8 = puVar25 + -7;
    iVar14 = (int)((uint)*puVar1 << 0x10) >> 0x10;
    local_84 = iVar14 * (iVar23 >> 0x10) + local_84;
    puVar25 = puVar25 + 1;
    local_80 = iVar14 * (short)*puVar2 + local_80;
    local_7c = iVar14 * (short)*puVar3 + local_7c;
    local_78 = iVar14 * (short)*puVar4 + local_78;
    local_74 = iVar14 * (short)*puVar5 + local_74;
    local_70 = iVar14 * (short)*puVar6 + local_70;
    iVar18 = iVar14 * iVar14 + iVar18;
    local_bc = iVar14 * (short)*puVar7 + local_bc;
    iVar32 = iVar14 * (short)*puVar8 + iVar32;
    iVar23 = (uint)*puVar1 << 0x10;
  } while (puVar25 != puVar24);
  local_6c[0] = local_bc;
  local_6c[1] = iVar32;
  iVar23 = 8;
  piVar22 = &local_88;
  while( true ) {
    piVar22[8] = iVar32 << 1;
    if (iVar23 == 0) break;
    iVar32 = piVar22[7];
    iVar23 = iVar23 + -1;
    piVar22 = piVar22 + -1;
  }
  if (0 < local_94 >> 0x10) {
    while (*param_2 = (ushort)((iVar29 >> 0x10) << (local_94 >> 0x10 & 0xffU)), puVar24 != param_2)
    {
      param_2 = param_2 + 1;
      iVar29 = (uint)*param_2 << 0x10;
    }
  }
  if (iVar18 == 0) {
    iVar29 = 0;
    do {
      *(undefined2 *)((int)param_3 + iVar29) = 0;
      iVar29 = iVar29 + 2;
    } while (iVar29 != 0x10);
  }
  else {
    local_88 = iVar18;
    sVar11 = FUN_00019998(iVar18);
    pcVar10 = DAT_00017cd4;
    uVar13 = DAT_00017cc4;
    iVar29 = 0;
    while( true ) {
      *(short *)((int)local_3c + iVar29) = (short)((uint)(iVar18 << ((int)sVar11 & 0xffU)) >> 0x10);
      iVar29 = iVar29 + 2;
      if (iVar29 == 0x12) break;
      piVar15 = piVar15 + 1;
      iVar18 = *piVar15;
    }
    puVar21 = (undefined2 *)&uStack_64;
    puVar16 = local_3c;
    do {
      puVar16 = puVar16 + 1;
      puVar21 = puVar21 + 1;
      *puVar21 = *puVar16;
    } while (puVar16 != local_3c + 7);
    iVar29 = 0;
    do {
      *(undefined2 *)((int)local_50 + iVar29) = *(undefined2 *)((int)local_3c + iVar29);
      iVar29 = iVar29 + 2;
    } while (iVar29 != 0x12);
    iVar29 = 7;
    sVar11 = (short)DAT_00017cc4;
    iVar23 = 1;
    puVar24 = param_3;
    while( true ) {
      iVar32 = (uint)(ushort)local_50[1] << 0x10;
      iVar14 = iVar32 >> 0x10;
      uVar12 = local_50[1];
      if (iVar14 < 0) {
        uVar27 = DAT_00017cc4;
        if (iVar14 != -0x8000) {
          uVar27 = (uint)(ushort)local_50[1] * -0x10000 >> 0x10;
        }
        uVar12 = (ushort)uVar27;
      }
      iVar18 = (int)local_50[0];
      if (iVar18 < (short)uVar12) goto LAB_00017aec;
      uVar12 = FUN_00019b24();
      *puVar24 = uVar12;
      if (0 < iVar32) {
        *puVar24 = -uVar12;
      }
      if (iVar29 == 0) break;
      iVar32 = (int)(short)*puVar24;
      iVar23 = iVar32 * iVar14 + 0x4000;
      if (iVar23 < 0) {
        uVar12 = ~(ushort)(-0x4001 - iVar32 * iVar14 >> 0xf);
      }
      else {
        uVar12 = (ushort)((uint)(iVar23 * 2) >> 0x10);
      }
      iVar18 = iVar18 + (short)uVar12;
      if (pcVar10 < (char *)(iVar18 + 0x8000)) {
        local_50[0] = sVar11;
        if (iVar18 < 1) {
          local_50[0] = -0x8000;
        }
      }
      else {
        local_50[0] = (short)iVar18;
      }
      puVar16 = (undefined2 *)&uStack_64;
      iVar23 = 1;
      psVar26 = local_50;
      do {
        sVar9 = puVar16[1];
        iVar23 = iVar23 + 1;
        iVar14 = iVar32 * sVar9;
        iVar18 = iVar14 + 0x4000;
        if (iVar18 < 0) {
          uVar12 = ~(ushort)(-0x4001 - iVar14 >> 0xf);
        }
        else {
          uVar12 = (ushort)((uint)(iVar18 * 2) >> 0x10);
        }
        uVar27 = (int)psVar26[2] + (int)(short)uVar12;
        if (pcVar10 < (char *)(uVar27 + 0x8000)) {
          uVar28 = uVar13;
          if ((int)uVar27 < 1) {
            uVar28 = 0x8000;
          }
        }
        else {
          uVar28 = uVar27 & 0xffff;
        }
        iVar14 = iVar32 * psVar26[2];
        iVar18 = iVar14 + 0x4000;
        psVar26[1] = (short)uVar28;
        if (iVar18 < 0) {
          uVar12 = ~(ushort)(-0x4001 - iVar14 >> 0xf);
        }
        else {
          uVar12 = (ushort)((uint)(iVar18 * 2) >> 0x10);
        }
        uVar27 = (int)sVar9 + (int)(short)uVar12;
        if (pcVar10 < (char *)(uVar27 + 0x8000)) {
          uVar28 = uVar13;
          if ((int)uVar27 < 1) {
            uVar28 = 0x8000;
          }
        }
        else {
          uVar28 = uVar27 & 0xffff;
        }
        puVar16 = puVar16 + 1;
        *puVar16 = (short)uVar28;
        psVar26 = psVar26 + 1;
      } while (iVar23 <= iVar29);
      iVar29 = iVar29 + -1;
      iVar23 = 8 - iVar29;
      puVar24 = puVar24 + 1;
    }
  }
  goto LAB_00017270;
  while( true ) {
    iVar23 = iVar23 + 2;
    puVar24 = puVar24 + 2;
    *puVar25 = 0;
    if (iVar23 == 9) break;
LAB_00017aec:
    puVar25 = puVar24 + 1;
    *puVar24 = 0;
    if (iVar23 == 8) break;
  }
LAB_00017270:
  iVar23 = DAT_00017ccc;
  iVar29 = DAT_00017cc8;
  puVar24 = param_3;
  do {
    puVar25 = puVar24 + 1;
    uVar13 = (uint)*puVar24;
    iVar32 = uVar13 * 0x10000;
    iVar14 = iVar32 >> 0x10;
    if (iVar14 < 0) {
      uVar27 = DAT_00017cd0;
      if (iVar14 != -0x8000) {
        uVar13 = uVar13 * -0x10000 >> 0x10;
        goto LAB_00017284;
      }
    }
    else {
LAB_00017284:
      iVar14 = uVar13 * 0x10000;
      if (iVar29 < iVar14 >> 0x10) {
        if (iVar23 < iVar14 >> 0x10) {
          uVar27 = (uint)((iVar14 + -0x66000000) * 4) >> 0x10;
        }
        else {
          uVar27 = uVar13 - 0x2b33 & 0xffff;
        }
      }
      else {
        uVar27 = iVar14 >> 0x11 & 0xffff;
      }
    }
    uVar12 = (ushort)uVar27;
    if (iVar32 < 0) {
      uVar12 = (ushort)(uVar27 * -0x10000 >> 0x10);
    }
    *puVar24 = uVar12;
    puVar24 = puVar25;
    if (puVar25 == param_3 + 8) {
      uVar13 = (short)*param_3 * 0x5000;
      if ((int)uVar13 < 0) {
        uVar12 = ~(ushort)((int)~uVar13 >> 0xf);
      }
      else {
        uVar12 = (ushort)((uint)((short)*param_3 * 0xa000) >> 0x10);
      }
      iVar29 = (short)uVar12 + 0x100;
      if ("/lib/ld-uClibc.so.0" + (short)uVar12 + 0xc < (char *)0x10000) {
        iVar29 = iVar29 * 0x10000;
        uVar13 = iVar29 >> 0x10;
        if ((int)uVar13 < 0) {
          uVar12 = ~(ushort)((int)~uVar13 >> 9);
        }
        else {
          uVar12 = (ushort)(iVar29 >> 0x19);
        }
      }
      else {
        uVar17 = DAT_00017cd8;
        if (0 < iVar29) {
          uVar17 = 0x3f;
        }
        uVar12 = (ushort)uVar17;
      }
      iVar29 = (int)(short)uVar12;
      if (iVar29 < 0x20) {
        if (iVar29 + 0x20 < 0 == SCARRY4(iVar29,0x20)) {
          uVar12 = uVar12 + 0x20;
        }
        else {
          uVar12 = 0;
        }
      }
      else {
        uVar12 = 0x3f;
      }
      *param_3 = uVar12;
      pcVar10 = DAT_00017cd4;
      uVar13 = (short)param_3[1] * 0x5000;
      if ((int)uVar13 < 0) {
        uVar12 = ~(ushort)((int)~uVar13 >> 0xf);
      }
      else {
        uVar12 = (ushort)((uint)((short)param_3[1] * 0xa000) >> 0x10);
      }
      iVar29 = (short)uVar12 + 0x100;
      if ("/lib/ld-uClibc.so.0" + (short)uVar12 + 0xc < (char *)0x10000) {
        iVar29 = iVar29 * 0x10000;
        uVar13 = iVar29 >> 0x10;
        if ((int)uVar13 < 0) {
          uVar12 = ~(ushort)((int)~uVar13 >> 9);
        }
        else {
          uVar12 = (ushort)(iVar29 >> 0x19);
        }
      }
      else {
        uVar17 = DAT_00017cd8;
        if (0 < iVar29) {
          uVar17 = 0x3f;
        }
        uVar12 = (ushort)uVar17;
      }
      iVar29 = (int)(short)uVar12;
      if (iVar29 < 0x20) {
        if (iVar29 + 0x20 < 0 == SCARRY4(iVar29,0x20)) {
          uVar12 = uVar12 + 0x20;
        }
        else {
          uVar12 = 0;
        }
      }
      else {
        uVar12 = 0x3f;
      }
      param_3[1] = uVar12;
      uVar13 = (short)param_3[2] * 0x5000;
      if ((int)uVar13 < 0) {
        uVar12 = ~(ushort)((int)~uVar13 >> 0xf);
      }
      else {
        uVar12 = (ushort)((uint)((short)param_3[2] * 0xa000) >> 0x10);
      }
      iVar29 = (short)uVar12 + 0x800;
      if (pcVar10 < (char *)((short)uVar12 + 0x8800)) {
        sVar11 = (short)pcVar10 + -0x3f;
        if (0 < iVar29) {
          sVar11 = 0x3f;
        }
      }
      else {
        iVar23 = iVar29 * 0x10000 >> 0x10;
        iVar29 = iVar23 + 0x100;
        if (pcVar10 < "/lib/ld-uClibc.so.0" + iVar23 + 0xc) {
          uVar17 = DAT_00017cd8;
          if (0 < iVar29) {
            uVar17 = 0x3f;
          }
          sVar11 = (short)uVar17;
        }
        else {
          iVar29 = iVar29 * 0x10000;
          iVar23 = iVar29 >> 0x10;
          if (iVar23 < 0) {
            sVar11 = (short)((uint)(iVar23 << 7) >> 0x10);
          }
          else {
            sVar11 = (short)(iVar29 >> 0x19);
          }
        }
      }
      iVar29 = (int)sVar11;
      if (iVar29 < 0x10) {
        if (iVar29 + 0x10 < 0 == SCARRY4(iVar29,0x10)) {
          uVar12 = sVar11 + 0x10;
        }
        else {
          uVar12 = 0;
        }
      }
      else {
        uVar12 = 0x1f;
      }
      param_3[2] = uVar12;
      uVar13 = (short)param_3[3] * 0x5000;
      if ((int)uVar13 < 0) {
        uVar12 = ~(ushort)((int)~uVar13 >> 0xf);
      }
      else {
        uVar12 = (ushort)((uint)((short)param_3[3] * 0xa000) >> 0x10);
      }
      iVar29 = (short)uVar12 + -0xa00;
      if (DAT_00017cd4 < (char *)((short)uVar12 + 0x7600)) {
        sVar11 = (short)DAT_00017cd4 + -0x3f;
        if (0 < iVar29) {
          sVar11 = 0x3f;
        }
      }
      else {
        iVar23 = iVar29 * 0x10000 >> 0x10;
        iVar29 = iVar23 + 0x100;
        if (DAT_00017cd4 < "/lib/ld-uClibc.so.0" + iVar23 + 0xc) {
          uVar17 = DAT_00017cd8;
          if (0 < iVar29) {
            uVar17 = 0x3f;
          }
          sVar11 = (short)uVar17;
        }
        else {
          iVar29 = iVar29 * 0x10000;
          iVar23 = iVar29 >> 0x10;
          if (iVar23 < 0) {
            sVar11 = (short)((uint)(iVar23 << 7) >> 0x10);
          }
          else {
            sVar11 = (short)(iVar29 >> 0x19);
          }
        }
      }
      iVar29 = (int)sVar11;
      if (iVar29 < 0x10) {
        if (iVar29 + 0x10 < 0 == SCARRY4(iVar29,0x10)) {
          uVar12 = sVar11 + 0x10;
        }
        else {
          uVar12 = 0;
        }
      }
      else {
        uVar12 = 0x1f;
      }
      param_3[3] = uVar12;
      uVar13 = (short)param_3[4] * 0x368c;
      if ((int)uVar13 < 0) {
        uVar12 = ~(ushort)((int)~uVar13 >> 0xf);
      }
      else {
        uVar12 = (ushort)((uint)((short)param_3[4] * 0x6d18) >> 0x10);
      }
      iVar29 = (short)uVar12 + 0x5e;
      if (DAT_00017cd4 < (char *)((short)uVar12 + 0x805e)) {
        sVar11 = (short)DAT_00017cd4 + -0x3f;
        if (0 < iVar29) {
          sVar11 = 0x3f;
        }
      }
      else {
        iVar23 = iVar29 * 0x10000 >> 0x10;
        iVar29 = iVar23 + 0x100;
        if (DAT_00017cd4 < "/lib/ld-uClibc.so.0" + iVar23 + 0xc) {
          uVar17 = DAT_00017cd8;
          if (0 < iVar29) {
            uVar17 = 0x3f;
          }
          sVar11 = (short)uVar17;
        }
        else {
          iVar29 = iVar29 * 0x10000;
          iVar23 = iVar29 >> 0x10;
          if (iVar23 < 0) {
            sVar11 = (short)((uint)(iVar23 << 7) >> 0x10);
          }
          else {
            sVar11 = (short)(iVar29 >> 0x19);
          }
        }
      }
      iVar29 = (int)sVar11;
      if (iVar29 < 8) {
        if (iVar29 + 8 < 0 == SCARRY4(iVar29,8)) {
          uVar12 = sVar11 + 8;
        }
        else {
          uVar12 = 0;
        }
      }
      else {
        uVar12 = 0xf;
      }
      param_3[4] = uVar12;
      uVar13 = (short)param_3[5] * 0x3c00;
      if ((int)uVar13 < 0) {
        uVar12 = ~(ushort)((int)~uVar13 >> 0xf);
      }
      else {
        uVar12 = (ushort)((uint)((short)param_3[5] * 0x7800) >> 0x10);
      }
      iVar29 = (short)uVar12 + -0x700;
      if (DAT_00017cd4 < (char *)((short)uVar12 + 0x7900)) {
        sVar11 = (short)DAT_00017cd4 + -0x3f;
        if (0 < iVar29) {
          sVar11 = 0x3f;
        }
      }
      else {
        iVar23 = iVar29 * 0x10000 >> 0x10;
        iVar29 = iVar23 + 0x100;
        if (DAT_00017cd4 < "/lib/ld-uClibc.so.0" + iVar23 + 0xc) {
          uVar17 = DAT_00017cd8;
          if (0 < iVar29) {
            uVar17 = 0x3f;
          }
          sVar11 = (short)uVar17;
        }
        else {
          iVar29 = iVar29 * 0x10000;
          iVar23 = iVar29 >> 0x10;
          if (iVar23 < 0) {
            sVar11 = (short)((uint)(iVar23 << 7) >> 0x10);
          }
          else {
            sVar11 = (short)(iVar29 >> 0x19);
          }
        }
      }
      iVar29 = (int)sVar11;
      if (iVar29 < 8) {
        if (iVar29 + 8 < 0 == SCARRY4(iVar29,8)) {
          uVar12 = sVar11 + 8;
        }
        else {
          uVar12 = 0;
        }
      }
      else {
        uVar12 = 0xf;
      }
      param_3[5] = uVar12;
      uVar13 = (short)param_3[6] * 0x2156;
      if ((int)uVar13 < 0) {
        uVar12 = ~(ushort)((int)~uVar13 >> 0xf);
      }
      else {
        uVar12 = (ushort)((uint)((short)param_3[6] * 0x42ac) >> 0x10);
      }
      iVar29 = (short)uVar12 + -0x155;
      if (DAT_00017cd4 < (char *)((short)uVar12 + 0x7eab)) {
        sVar11 = (short)DAT_00017cd4 + -0x3f;
        if (0 < iVar29) {
          sVar11 = 0x3f;
        }
      }
      else {
        iVar23 = iVar29 * 0x10000 >> 0x10;
        iVar29 = iVar23 + 0x100;
        if (DAT_00017cd4 < "/lib/ld-uClibc.so.0" + iVar23 + 0xc) {
          uVar17 = DAT_00017cd8;
          if (0 < iVar29) {
            uVar17 = 0x3f;
          }
          sVar11 = (short)uVar17;
        }
        else {
          iVar29 = iVar29 * 0x10000;
          iVar23 = iVar29 >> 0x10;
          if (iVar23 < 0) {
            sVar11 = (short)((uint)(iVar23 << 7) >> 0x10);
          }
          else {
            sVar11 = (short)(iVar29 >> 0x19);
          }
        }
      }
      iVar29 = (int)sVar11;
      if (iVar29 < 4) {
        if (iVar29 + 4 < 0 == SCARRY4(iVar29,4)) {
          uVar12 = sVar11 + 4;
        }
        else {
          uVar12 = 0;
        }
      }
      else {
        uVar12 = 7;
      }
      param_3[6] = uVar12;
      uVar13 = (short)param_3[7] * 0x234c;
      if ((int)uVar13 < 0) {
        uVar12 = ~(ushort)((int)~uVar13 >> 0xf);
      }
      else {
        uVar12 = (ushort)((uint)((short)param_3[7] * 0x4698) >> 0x10);
      }
      iVar29 = (short)uVar12 + -0x478;
      if (DAT_00017cd4 < (char *)((short)uVar12 + 0x7b88)) {
        sVar11 = (short)DAT_00017cd4 + -0x3f;
        if (0 < iVar29) {
          sVar11 = 0x3f;
        }
      }
      else {
        iVar23 = iVar29 * 0x10000 >> 0x10;
        iVar29 = iVar23 + 0x100;
        if (DAT_00017cd4 < "/lib/ld-uClibc.so.0" + iVar23 + 0xc) {
          uVar17 = DAT_00017cd8;
          if (0 < iVar29) {
            uVar17 = 0x3f;
          }
          sVar11 = (short)uVar17;
        }
        else {
          iVar29 = iVar29 * 0x10000;
          iVar23 = iVar29 >> 0x10;
          if (iVar23 < 0) {
            sVar11 = (short)((uint)(iVar23 << 7) >> 0x10);
          }
          else {
            sVar11 = (short)(iVar29 >> 0x19);
          }
        }
      }
      iVar29 = (int)sVar11;
      if (iVar29 < 4) {
        if (iVar29 + 4 < 0 == SCARRY4(iVar29,4)) {
          uVar12 = sVar11 + 4;
        }
        else {
          uVar12 = 0;
        }
      }
      else {
        uVar12 = 7;
      }
      param_3[7] = uVar12;
      return;
    }
  } while( true );
}


