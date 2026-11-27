/* FUNCTION sqlite3atoi64 @ 00027664 */

int sqlite3atoi64(char *zNum,i64 *pNum)

{
  uint uVar1;
  uint uVar2;
  ushort **ppuVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  bool bVar11;
  bool bVar12;
  int i;
  int neg;
  
                    /* Unresolved local var: i64 v@[DW_OP_reg3(EBX); DW_OP_piece: 4;
                       DW_OP_reg4(ESP); DW_OP_piece: 4]
                       Unresolved local var: int c@[DW_OP_reg1(ECX)] */
  ppuVar3 = __ctype_b_loc();
  uVar6 = 0;
  iVar9 = 0;
  while (cVar5 = *zNum, (*(byte *)((int)*ppuVar3 + cVar5 * 2 + 1) & 0x20) != 0) {
    zNum = zNum + 1;
  }
  if (cVar5 == '-') {
    zNum = zNum + 1;
    bVar12 = true;
    cVar5 = *zNum;
  }
  else {
    bVar12 = false;
    if (cVar5 == '+') {
      zNum = zNum + 1;
      cVar5 = *zNum;
    }
  }
  uVar4 = (uint)cVar5;
  i = 0;
  if (0x2f < (int)uVar4) {
    iVar9 = 0;
    do {
      if (0x39 < (int)uVar4) break;
      uVar1 = uVar6 >> 0x1e;
      bVar11 = CARRY4(uVar6,uVar6 * 4);
      uVar2 = uVar6 * 5;
      uVar7 = uVar6 * 10;
      uVar8 = uVar7 + uVar4;
      uVar6 = uVar8 - 0x30;
      iVar9 = ((iVar9 + (iVar9 << 2 | uVar1) + (uint)bVar11) * 2 | uVar2 >> 0x1f) +
              ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar7,uVar4) + -1 + (uint)(0x2f < uVar8);
      i = i + 1;
      uVar4 = (uint)zNum[i];
    } while (0x2f < (int)uVar4);
  }
  if (bVar12) {
    bVar12 = uVar6 != 0;
    uVar6 = -uVar6;
    iVar9 = -(iVar9 + (uint)bVar12);
  }
  *(uint *)pNum = uVar6;
  *(int *)((int)pNum + 4) = iVar9;
  if ((uVar4 == 0) && (0 < i)) {
    if (i < 0x13) {
      return 1;
    }
    if (i == 0x13) {
      iVar9 = 0x13;
      bVar12 = true;
      bVar11 = false;
      pbVar10 = &DAT_0005d428;
      do {
        if (iVar9 == 0) break;
        iVar9 = iVar9 + -1;
        bVar11 = (byte)*zNum < *pbVar10;
        bVar12 = *zNum == *pbVar10;
        zNum = zNum + 1;
        pbVar10 = pbVar10 + 1;
      } while (bVar12);
      if ((char)((!bVar11 && !bVar12) - bVar11) < '\x01') {
        return 1;
      }
    }
  }
  return 0;
}



