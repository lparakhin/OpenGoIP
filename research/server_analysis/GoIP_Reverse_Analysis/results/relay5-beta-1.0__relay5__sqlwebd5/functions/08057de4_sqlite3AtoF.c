/* FUNCTION sqlite3AtoF @ 08057de4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t sqlite3AtoF(char *z,double *pResult)

{
  byte *pbVar1;
  ushort **ppuVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  longdouble lVar6;
  longdouble lVar7;
  int32_t esign;
  longdouble divisor;
  char *zBegin;
  int32_t sign;
  
                    /* Unresolved local var: longdouble v1@[DW_OP_reg13(ST2)] */
  sign = 1;
  bVar3 = *z;
  lVar6 = (longdouble)0;
  if (bVar3 == 0x2d) {
    sign = -1;
LAB_08057fad:
    pbVar4 = (byte *)(z + 1);
    bVar3 = *pbVar4;
  }
  else {
    pbVar4 = (byte *)z;
    if (bVar3 == 0x2b) goto LAB_08057fad;
  }
  ppuVar2 = __ctype_b_loc();
  while (((*ppuVar2)[bVar3] & 0x800) != 0) {
    pbVar4 = pbVar4 + 1;
    lVar6 = lVar6 * _DAT_0808afc0 + (longdouble)((char)bVar3 + -0x30);
    bVar3 = *pbVar4;
  }
  if (bVar3 == 0x2e) {
    divisor = (longdouble)1;
    ppuVar2 = __ctype_b_loc();
    while( true ) {
      pbVar4 = pbVar4 + 1;
      bVar3 = *pbVar4;
      if (((*ppuVar2)[bVar3] & 0x800) == 0) break;
      divisor = divisor * _DAT_0808afc0;
      lVar6 = lVar6 * _DAT_0808afc0 + (longdouble)((char)bVar3 + -0x30);
    }
    lVar6 = lVar6 / divisor;
  }
  if ((bVar3 != 0x65) && (bVar3 != 0x45)) goto LAB_08057e5e;
                    /* Unresolved local var: int32_t eval@[DW_OP_reg7(EDI)]
                       Unresolved local var: longdouble scale@[DW_OP_reg12(ST1)] */
  esign = 1;
  bVar3 = pbVar4[1];
  iVar5 = 0;
  lVar7 = (longdouble)1;
  if (bVar3 == 0x2d) {
    esign = -1;
LAB_08057f42:
    bVar3 = pbVar4[2];
    pbVar1 = pbVar4 + 2;
  }
  else {
    pbVar1 = pbVar4 + 1;
    if (bVar3 == 0x2b) goto LAB_08057f42;
  }
  pbVar4 = pbVar1;
  ppuVar2 = __ctype_b_loc();
  while (((*ppuVar2)[bVar3] & 0x800) != 0) {
    pbVar4 = pbVar4 + 1;
    iVar5 = (char)bVar3 + -0x30 + iVar5 * 10;
    bVar3 = *pbVar4;
  }
  if (0x3f < iVar5) {
    do {
      iVar5 = iVar5 + -0x40;
      lVar7 = lVar7 * _DAT_0808afd0;
    } while (0x3f < iVar5);
  }
  if (0xf < iVar5) {
    do {
      iVar5 = iVar5 + -0x10;
      lVar7 = lVar7 * _DAT_0808afe0;
    } while (0xf < iVar5);
  }
  if (3 < iVar5) {
    do {
      iVar5 = iVar5 + -4;
      lVar7 = lVar7 * _DAT_0808aff0;
    } while (3 < iVar5);
  }
  if (0 < iVar5) {
    do {
      iVar5 = iVar5 + -1;
      lVar7 = lVar7 * _DAT_0808afc0;
    } while (0 < iVar5);
  }
  if (esign < 0) {
    lVar6 = lVar6 / lVar7;
  }
  else {
    lVar6 = lVar6 * lVar7;
  }
LAB_08057e5e:
  if (sign < 0) {
    lVar6 = -lVar6;
  }
  *pResult = (double)lVar6;
  return (int)pbVar4 - (int)z;
}



