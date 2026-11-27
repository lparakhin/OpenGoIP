/* FUNCTION parseHhMmSs @ 08081af8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t parseHhMmSs(char *zDate,DateTime *p)

{
  double dVar1;
  int32_t iVar2;
  ushort **ppuVar3;
  int32_t iVar4;
  byte *zDate_00;
  double ms;
  int32_t s;
  int32_t h;
  int32_t m;
  
  ms = 0.0;
  iVar2 = getDigits(zDate,2,0,0x18,0x3a,&h,2,0,0x3b,0,&m);
  iVar4 = 1;
  if (iVar2 == 2) {
    zDate_00 = (byte *)(zDate + 5);
    if (*zDate_00 == 0x3a) {
      iVar2 = getDigits(zDate + 6,2,0,0x3b,0,&s);
      if (iVar2 != 1) {
        return 1;
      }
      zDate_00 = (byte *)(zDate + 8);
      if (*zDate_00 == 0x2e) {
        ppuVar3 = __ctype_b_loc();
        if (((*ppuVar3)[(byte)zDate[9]] & 0x800) != 0) {
                    /* Unresolved local var: double rScale@[DW_OP_reg12(ST1)] */
          dVar1 = 1.0;
          zDate_00 = (byte *)(zDate + 9);
          while (((*ppuVar3)[*zDate_00] & 0x800) != 0) {
            ms = ((double)(short)(char)*zDate_00 + ms * _DAT_0808de58) - _DAT_0808e630;
            dVar1 = dVar1 * _DAT_0808de58;
            zDate_00 = zDate_00 + 1;
          }
          ms = ms / dVar1;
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
    iVar2 = parseTimezone((char *)zDate_00,p);
    iVar4 = 1;
    if (iVar2 == 0) {
      p->validTZ = p->tz != 0;
      iVar4 = 0;
    }
  }
  return iVar4;
}



