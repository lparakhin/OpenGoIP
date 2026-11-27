/* FUNCTION parseTimezone @ 08081f24 */

int32_t parseTimezone(char *zDate,DateTime *p)

{
  byte bVar1;
  ushort **ppuVar2;
  int32_t iVar3;
  undefined4 extraout_ECX;
  byte *pbVar4;
  int iVar5;
  int32_t nHr;
  int32_t nMn;
  
                    /* Unresolved local var: int32_t sgn@[DW_OP_reg6(ESI)] */
  ppuVar2 = __ctype_b_loc();
  while (((*ppuVar2)[(byte)*zDate] & 0x2000) != 0) {
    zDate = zDate + 1;
  }
  p->tz = 0;
  bVar1 = *zDate;
  iVar5 = -1;
  if ((bVar1 == 0x2d) || (iVar5 = 1, bVar1 == 0x2b)) {
    iVar3 = getDigits(zDate + 1,2,0,0xe,0x3a,&nHr,2,0,0x3b,0,&nMn,extraout_ECX);
    if (iVar3 != 2) {
      return 1;
    }
    p->tz = iVar5 * (nMn + nHr * 0x3c);
    ppuVar2 = __ctype_b_loc();
    pbVar4 = (byte *)(zDate + 6);
    while (bVar1 = *pbVar4, ((*ppuVar2)[bVar1] & 0x2000) != 0) {
      pbVar4 = pbVar4 + 1;
    }
  }
  return (uint)(bVar1 != 0);
}



