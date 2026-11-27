/* FUNCTION sqlite3AtoF @ 00027468 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sqlite3AtoF(char *z,double *pResult)

{
  ushort **ppuVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  longdouble lVar6;
  int esign;
  longdouble divisor;
  longdouble v1;
  char *zBegin;
  int sign;
  
  v1 = (longdouble)0;
  sign = 1;
  ppuVar1 = __ctype_b_loc();
  pbVar4 = (byte *)z;
  while (bVar2 = *pbVar4, (*(byte *)((int)*ppuVar1 + (char)bVar2 * 2 + 1) & 0x20) != 0) {
    pbVar4 = pbVar4 + 1;
  }
  if (bVar2 == 0x2d) {
    sign = -1;
LAB_00027512:
    pbVar4 = pbVar4 + 1;
    bVar2 = *pbVar4;
  }
  else if (bVar2 == 0x2b) goto LAB_00027512;
  ppuVar1 = __ctype_b_loc();
  while ((*(byte *)((int)*ppuVar1 + (uint)bVar2 * 2 + 1) & 8) != 0) {
    v1 = v1 * (longdouble)_DAT_0005d40c + (longdouble)((char)bVar2 + -0x30);
    pbVar4 = pbVar4 + 1;
    bVar2 = *pbVar4;
  }
  if (bVar2 == 0x2e) {
    divisor = (longdouble)1;
    ppuVar1 = __ctype_b_loc();
    while( true ) {
      pbVar4 = pbVar4 + 1;
      bVar2 = *pbVar4;
      if ((*(byte *)((int)*ppuVar1 + (uint)bVar2 * 2 + 1) & 8) == 0) break;
      v1 = v1 * (longdouble)_DAT_0005d40c + (longdouble)((char)bVar2 + -0x30);
      divisor = divisor * (longdouble)_DAT_0005d40c;
    }
    v1 = v1 / divisor;
  }
  if ((bVar2 != 0x65) && (pbVar3 = pbVar4, bVar2 != 0x45)) goto joined_r0x000275d8;
                    /* Unresolved local var: int eval@[DW_OP_reg7(EDI)]
                       Unresolved local var: longdouble scale@[DW_OP_reg13(ST2)] */
  pbVar3 = pbVar4 + 1;
  esign = 1;
  bVar2 = *pbVar3;
  iVar5 = 0;
  lVar6 = (longdouble)1;
  if (bVar2 == 0x2d) {
    esign = -1;
LAB_000275f9:
    pbVar3 = pbVar4 + 2;
    bVar2 = *pbVar3;
  }
  else if (bVar2 == 0x2b) goto LAB_000275f9;
  ppuVar1 = __ctype_b_loc();
  while ((*(byte *)((int)*ppuVar1 + (uint)bVar2 * 2 + 1) & 8) != 0) {
    pbVar3 = pbVar3 + 1;
    iVar5 = (char)bVar2 + -0x30 + iVar5 * 10;
    bVar2 = *pbVar3;
  }
  if (0x3f < iVar5) {
    do {
      iVar5 = iVar5 + -0x40;
      lVar6 = lVar6 * (longdouble)_DAT_0005d418;
    } while (0x3f < iVar5);
  }
  if (0xf < iVar5) {
    do {
      iVar5 = iVar5 + -0x10;
      lVar6 = lVar6 * (longdouble)_DAT_0005d420;
    } while (0xf < iVar5);
  }
  if (3 < iVar5) {
    do {
      iVar5 = iVar5 + -4;
      lVar6 = lVar6 * (longdouble)_DAT_0005d410;
    } while (3 < iVar5);
  }
  if (0 < iVar5) {
    do {
      iVar5 = iVar5 + -1;
      lVar6 = lVar6 * (longdouble)_DAT_0005d40c;
    } while (0 < iVar5);
  }
  if (esign < 0) {
    v1 = v1 / lVar6;
  }
  else {
    v1 = v1 * lVar6;
  }
joined_r0x000275d8:
  if (sign < 0) {
    *pResult = (double)-v1;
    return (int)pbVar3 - (int)z;
  }
  *pResult = (double)v1;
  return (int)pbVar3 - (int)z;
}



