/* 00019458 FUN_00019458 */

void FUN_00019458(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined2 *puVar13;
  short *psVar14;
  short *psVar15;
  int iVar16;
  int local_3c;
  int local_38;
  
  uVar7 = DAT_000195c8;
  iVar6 = DAT_000195c4;
  iVar5 = DAT_000195c0;
  uVar4 = DAT_000195bc;
  if (param_3 != 0) {
    local_3c = 0;
    local_38 = param_3;
    do {
      uVar10 = (uint)*(ushort *)(param_4 + local_3c);
      iVar12 = 8;
      puVar13 = (undefined2 *)(param_1 + 0x284);
      psVar14 = (short *)(param_1 + 0x282);
      psVar15 = (short *)(param_2 + 0x10);
      do {
        psVar15 = psVar15 + -1;
        psVar14 = psVar14 + -1;
        iVar8 = (int)*psVar14;
        iVar2 = (int)*psVar15;
        iVar16 = iVar2 + 0x8000;
        if (iVar16 != 0) {
          iVar16 = 1;
        }
        uVar11 = DAT_000195bc;
        if (iVar2 != -0x8000 || iVar8 != -0x8000) {
          uVar11 = (iVar8 * iVar2 + 0x4000) * 2 >> 0x10;
        }
        uVar11 = (int)(short)uVar10 - uVar11;
        if (iVar2 == -0x8000 && iVar8 == -0x8000) {
          iVar8 = DAT_000195cc;
        }
        if (iVar5 < (int)uVar11) {
          bVar3 = true;
          uVar10 = DAT_000195bc;
        }
        else if ((int)uVar11 < iVar6) {
          bVar3 = false;
          uVar10 = 0x8000;
        }
        else {
          uVar10 = uVar11 & 0xffff;
          bVar3 = true;
        }
        sVar1 = (short)uVar10;
        uVar11 = DAT_000195bc;
        if (bVar3 || iVar16 != 0) {
          uVar11 = (iVar2 * sVar1 + 0x4000) * 2 >> 0x10;
        }
        uVar11 = uVar11 + iVar8;
        if (uVar7 < uVar11 + 0x8000) {
          uVar9 = uVar4;
          if ((int)uVar11 < 1) {
            uVar9 = 0x8000;
          }
        }
        else {
          uVar9 = uVar11 & 0xffff;
        }
        iVar12 = iVar12 + -1;
        puVar13 = puVar13 + -1;
        *puVar13 = (short)uVar9;
      } while (iVar12 != 0);
      local_38 = local_38 + -1;
      *(short *)(param_1 + DAT_000195d0) = sVar1;
      *(short *)(param_5 + local_3c) = sVar1;
      local_3c = local_3c + 2;
    } while (local_38 != 0);
  }
  return;
}


