/* FUNCTION sqlite3atoi64 @ 08057ad4 */

int32_t sqlite3atoi64(char *zNum,i64 *pNum)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  bool bVar10;
  bool bVar11;
  int32_t i;
  int32_t neg;
  
                    /* Unresolved local var: i64 v@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t c@[DW_OP_reg1(ECX)] */
  bVar3 = *zNum;
  uVar5 = 0;
  iVar8 = 0;
  if (bVar3 == 0x2d) {
    bVar11 = true;
  }
  else {
    if (bVar3 != 0x2b) {
      bVar11 = false;
      goto LAB_08057afd;
    }
    bVar11 = false;
  }
  zNum = zNum + 1;
  bVar3 = *zNum;
LAB_08057afd:
  uVar4 = (uint)(char)bVar3;
  i = 0;
  if ((0x2f < (int)uVar4) && ((int)uVar4 < 0x3a)) {
    iVar8 = 0;
    do {
      uVar1 = uVar5 >> 0x1e;
      bVar10 = CARRY4(uVar5,uVar5 * 4);
      uVar2 = uVar5 * 5;
      uVar6 = uVar5 * 10;
      uVar7 = uVar6 + uVar4;
      uVar5 = uVar7 - 0x30;
      iVar8 = ((iVar8 + (iVar8 << 2 | uVar1) + (uint)bVar10) * 2 | uVar2 >> 0x1f) +
              ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar6,uVar4) + -1 + (uint)(0x2f < uVar7);
      i = i + 1;
      uVar4 = (uint)zNum[i];
      if ((int)uVar4 < 0x30) break;
    } while ((int)uVar4 < 0x3a);
  }
  if (bVar11) {
    bVar11 = uVar5 != 0;
    uVar5 = -uVar5;
    iVar8 = -(iVar8 + (uint)bVar11);
  }
  *(uint *)pNum = uVar5;
  *(int *)((int)pNum + 4) = iVar8;
  if (uVar4 != 0) {
    return 0;
  }
  if (i < 1) {
    return 0;
  }
  if (0x12 < i) {
    if (i != 0x13) {
      return 0;
    }
    iVar8 = 0x13;
    bVar11 = false;
    bVar10 = true;
    pbVar9 = &DAT_0808aa40;
    do {
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      bVar11 = (byte)*zNum < *pbVar9;
      bVar10 = *zNum == *pbVar9;
      zNum = zNum + 1;
      pbVar9 = pbVar9 + 1;
    } while (bVar10);
    if ('\0' < (char)((!bVar11 && !bVar10) - bVar11)) {
      return 0;
    }
  }
  return 1;
}



