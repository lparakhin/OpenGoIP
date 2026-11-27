/* FUNCTION sqlite3FitsIn64Bits @ 08058160 */

int32_t sqlite3FitsIn64Bits(char *zNum)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  bool bVar4;
  bool bVar5;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t c@[DW_OP_reg0(EAX)] */
  bVar1 = *zNum;
  if ((bVar1 == 0x2d) || (bVar1 == 0x2b)) {
    zNum = zNum + 1;
    bVar1 = *zNum;
  }
  iVar2 = 0;
  while (('/' < (char)bVar1 && ((char)bVar1 < ':'))) {
    iVar2 = iVar2 + 1;
    bVar1 = zNum[iVar2];
  }
  if (0x12 < iVar2) {
    if (iVar2 != 0x13) {
      return 0;
    }
    iVar2 = 0x13;
    bVar4 = false;
    bVar5 = true;
    pbVar3 = &DAT_0808b000;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar4 = (byte)*zNum < *pbVar3;
      bVar5 = *zNum == *pbVar3;
      zNum = zNum + 1;
      pbVar3 = pbVar3 + 1;
    } while (bVar5);
    if ('\0' < (char)((!bVar4 && !bVar5) - bVar4)) {
      return 0;
    }
  }
  return 1;
}



