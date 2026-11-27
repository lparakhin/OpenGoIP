/* FUNCTION parseYyyyMmDd @ 08082260 */

int32_t parseYyyyMmDd(char *zDate,DateTime *p)

{
  char cVar1;
  int32_t iVar2;
  ushort **ppuVar3;
  int32_t iVar4;
  byte *zDate_00;
  int32_t Y;
  int32_t M;
  int32_t D;
  
                    /* Unresolved local var: int32_t neg@[DW_OP_reg7(EDI)] */
  cVar1 = *zDate;
  if (cVar1 == '-') {
    zDate = zDate + 1;
  }
  iVar2 = getDigits(zDate,4,0,9999,0x2d,&Y,2,1,0xc,0x2d,&M,2,1,0x1f,0,&D);
  iVar4 = 1;
  if (iVar2 == 3) {
    ppuVar3 = __ctype_b_loc();
    for (zDate_00 = (byte *)(zDate + 10);
        (((*ppuVar3)[*zDate_00] & 0x2000) != 0 || (*zDate_00 == 0x54)); zDate_00 = zDate_00 + 1) {
    }
    iVar2 = parseHhMmSs((char *)zDate_00,p);
    if (iVar2 != 0) {
      if (*zDate_00 != 0) {
        return 1;
      }
      p->validHMS = '\0';
    }
    p->validJD = '\0';
    p->validYMD = '\x01';
    if (cVar1 == '-') {
      Y = -Y;
    }
    p->Y = Y;
    p->M = M;
    p->D = D;
    if (p->validTZ != '\0') {
      computeJD(p);
    }
    iVar4 = 0;
  }
  return iVar4;
}



