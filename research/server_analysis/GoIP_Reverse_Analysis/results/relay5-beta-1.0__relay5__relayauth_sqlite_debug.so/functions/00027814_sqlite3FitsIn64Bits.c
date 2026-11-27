/* FUNCTION sqlite3FitsIn64Bits @ 00027814 */

int sqlite3FitsIn64Bits(char *zNum)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  bool bVar4;
  bool bVar5;
  
                    /* Unresolved local var: int i@[DW_OP_reg2(EDX)]
                       Unresolved local var: int c@[DW_OP_reg0(EAX)] */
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
  if (iVar2 < 0x13) {
    return 1;
  }
  if (iVar2 == 0x13) {
    iVar2 = 0x13;
    bVar5 = true;
    bVar4 = false;
    pbVar3 = &DAT_0005d428;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar4 = (byte)*zNum < *pbVar3;
      bVar5 = *zNum == *pbVar3;
      zNum = zNum + 1;
      pbVar3 = pbVar3 + 1;
    } while (bVar5);
    if ((char)((!bVar4 && !bVar5) - bVar4) < '\x01') {
      return 1;
    }
  }
  return 0;
}



