/* FUNCTION parseHhMmSs @ 00056c7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __regparm3 parseHhMmSs(char *zDate,DateTime *p)

{
  byte bVar1;
  float fVar2;
  int iVar3;
  ushort **ppuVar4;
  int iVar5;
  byte *pbVar6;
  double ms;
  int nHr;
  int nMn;
  int s;
  int h;
  int m;
  
  ms = 0.0;
  iVar3 = getDigits(zDate,2,0,0x18,0x3a,&h,2,0,0x3b,0,&m);
  if (iVar3 == 2) {
    pbVar6 = (byte *)(zDate + 5);
    if (*pbVar6 == 0x3a) {
      iVar3 = getDigits(zDate + 6,2,0,0x3b,0,&s);
      if (iVar3 != 1) goto LAB_00056cb9;
      pbVar6 = (byte *)(zDate + 8);
      if (*pbVar6 == 0x2e) {
        ppuVar4 = __ctype_b_loc();
        if ((*(byte *)((int)*ppuVar4 + (uint)(byte)zDate[9] * 2 + 1) & 8) != 0) {
                    /* Unresolved local var: double rScale@[DW_OP_reg12(ST1)] */
          fVar2 = 1.0;
          pbVar6 = (byte *)(zDate + 9);
          while ((*(byte *)((int)*ppuVar4 + (uint)*pbVar6 * 2 + 1) & 8) != 0) {
            ms = (double)(((float)(short)(char)*pbVar6 + (float)ms * _DAT_0005d36c) - _DAT_00061480)
            ;
            fVar2 = fVar2 * _DAT_0005d36c;
            pbVar6 = pbVar6 + 1;
          }
          ms = (double)((float)ms / fVar2);
        }
      }
    }
    else {
      s = 0;
    }
    p->validJD = '\0';
    p->validHMS = '\x01';
    p->h = h;
    p->m = m;
    p->s = ms + (double)s;
    ppuVar4 = __ctype_b_loc();
    while ((*(byte *)((int)*ppuVar4 + (uint)*pbVar6 * 2 + 1) & 0x20) != 0) {
                    /* Unresolved local var: int sgn@[DW_OP_reg7(EDI)] */
      pbVar6 = pbVar6 + 1;
    }
    p->tz = 0;
    bVar1 = *pbVar6;
    iVar3 = -1;
    if ((bVar1 == 0x2d) || (iVar3 = 1, bVar1 == 0x2b)) {
      iVar5 = getDigits((char *)(pbVar6 + 1),2,0,0xe,0x3a,&nHr,2,0,0x3b,0,&nMn,(uint)bVar1);
      if (iVar5 != 2) {
        return 1;
      }
      p->tz = (nMn + nHr * 0x3c) * iVar3;
      ppuVar4 = __ctype_b_loc();
      pbVar6 = pbVar6 + 6;
      while (bVar1 = *pbVar6, (*(byte *)((int)*ppuVar4 + (uint)bVar1 * 2 + 1) & 0x20) != 0) {
        pbVar6 = pbVar6 + 1;
      }
    }
    if (bVar1 != 0) {
      return 1;
    }
    p->validTZ = p->tz != 0;
    iVar3 = 0;
  }
  else {
LAB_00056cb9:
    iVar3 = 1;
  }
  return iVar3;
}



