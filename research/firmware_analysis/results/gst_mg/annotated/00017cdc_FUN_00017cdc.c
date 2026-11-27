/* 00017cdc FUN_00017cdc */

void FUN_00017cdc(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  
  uVar1 = DAT_00017edc;
  uVar14 = *(uint *)(param_1 + 0x234);
  uVar8 = (undefined2)DAT_00017ee0;
  iVar7 = 0;
  iVar2 = *(int *)(param_1 + 0x238) << 0x10;
  uVar11 = (uint)*(ushort *)(param_1 + 0x230);
  do {
    iVar6 = (uint)*(ushort *)(param_2 + iVar7) << 0x10;
    uVar9 = iVar6 >> 0x10;
    if ((int)uVar9 < 0) {
      uVar9 = ~((int)~uVar9 >> 3);
    }
    else {
      uVar9 = iVar6 >> 0x13;
    }
    uVar10 = (uVar9 << 0x12) >> 0x10;
    if ((int)uVar14 < 0) {
      uVar5 = ~((int)~uVar14 >> 0xf) & 0xffff;
    }
    else {
      uVar5 = (uVar14 << 1) >> 0x10;
    }
    iVar6 = (int)((uVar14 + uVar5 * -0x8000) * 0x10000) >> 0x10;
    iVar12 = iVar6 * 0x7fdf + 0x4000;
    bVar15 = iVar12 < 0;
    if (bVar15) {
      iVar12 = iVar6 * -0x7fdf;
    }
    if (bVar15) {
      iVar12 = iVar12 + -0x4000;
    }
    if (bVar15) {
      iVar12 = iVar12 + -1;
    }
    uVar13 = iVar12 >> 0xf;
    if (bVar15) {
      uVar13 = ~uVar13;
    }
    uVar5 = (short)uVar5 * 0x7fdf;
    uVar13 = uVar13 + ((int)((uVar10 - uVar11) * 0x10000) >> 1);
    if ((int)uVar5 < 0) {
      if (-1 < (int)uVar13) goto LAB_00017e50;
      if (~uVar13 + ~uVar5 < 0x7fffffff) {
        iVar6 = -(~uVar13 + ~uVar5);
        uVar14 = iVar6 - 2;
        uVar11 = iVar6 + 0x3ffe;
      }
      else {
        uVar14 = 0x80000000;
        uVar11 = DAT_00017ee4;
      }
    }
    else if ((int)uVar13 < 1) {
LAB_00017e50:
      uVar14 = uVar13 + uVar5;
      if (-1 < (int)uVar14) goto LAB_00017e60;
      uVar11 = uVar14 + 0x4000;
    }
    else {
      if (uVar13 + uVar5 < 0x7fffffff) {
LAB_00017e60:
        uVar14 = uVar13 + uVar5;
        uVar11 = uVar14 + 0x4000;
        if (uVar14 + 0x4000 < 0x7ffffffe || uVar14 == 0x7fffbffe) goto LAB_00017db8;
      }
      else {
        uVar14 = 0x7fffffff;
      }
      uVar11 = 0x7fffffff;
    }
LAB_00017db8:
    uVar5 = (iVar2 >> 0x10) * -0x6e14 + 0x4000;
    bVar15 = (int)uVar5 < 0;
    if (!bVar15) {
      uVar5 = uVar5 * 2 >> 0x10;
    }
    uVar3 = (ushort)uVar5;
    if (bVar15) {
      uVar3 = ~(ushort)((iVar2 >> 0x10) * 0x6e14 + -0x4001 >> 0xf);
    }
    if ((int)uVar11 < 0) {
      uVar11 = ~((int)~uVar11 >> 0xf) & 0xffff;
    }
    else {
      uVar11 = (uVar11 << 1) >> 0x10;
    }
    iVar2 = uVar11 << 0x10;
    iVar6 = (iVar2 >> 0x10) + (int)(short)uVar3;
    if (uVar1 < iVar6 + 0x8000U) {
      uVar4 = uVar8;
      if (iVar6 < 1) {
        uVar4 = 0x8000;
      }
    }
    else {
      uVar4 = (short)iVar6;
    }
    *(undefined2 *)(param_3 + iVar7) = uVar4;
    iVar7 = iVar7 + 2;
    uVar11 = uVar10;
    if (iVar7 == 0x140) {
      *(short *)(param_1 + 0x230) = (short)((uVar9 << 0x12) >> 0x10);
      *(uint *)(param_1 + 0x234) = uVar14;
      *(int *)(param_1 + 0x238) = iVar2 >> 0x10;
      return;
    }
  } while( true );
}


