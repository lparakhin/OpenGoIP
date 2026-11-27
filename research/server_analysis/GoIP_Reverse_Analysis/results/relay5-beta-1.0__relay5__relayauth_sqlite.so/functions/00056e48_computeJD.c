/* FUNCTION computeJD @ 00056e48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __regparm3 computeJD(DateTime *p)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int D;
  
                    /* Unresolved local var: int Y@[DW_OP_reg6(ESI)]
                       Unresolved local var: int M@[DW_OP_reg7(EDI)]
                       Unresolved local var: int A@[DW_OP_reg2(EDX)]
                       Unresolved local var: int B@[???]
                       Unresolved local var: int X1@[DW_OP_reg2(EDX)]
                       Unresolved local var: int X2@[DW_OP_reg0(EAX)] */
  if (p->validJD != '\0') {
    return;
  }
  if (p->validYMD == '\0') {
    iVar4 = 2000;
    iVar5 = 1;
    D = 1;
  }
  else {
    iVar5 = p->M;
    iVar4 = p->Y;
    D = p->D;
    if (2 < iVar5) goto LAB_00056e7c;
  }
  iVar4 = iVar4 + -1;
  iVar5 = iVar5 + 0xc;
LAB_00056e7c:
  iVar1 = iVar4 / 100;
  iVar3 = iVar1;
  if (iVar1 < 0) {
    iVar3 = iVar1 + 3;
  }
  fVar2 = (float)(((iVar3 >> 2) - iVar1) + 2 +
                 (int)ROUND(_DAT_00061484 * (float)(iVar4 + 0x126c)) +
                 (int)ROUND(_DAT_000614b0 * (double)(iVar5 + 1)) + D) - _DAT_00061488;
  p->validJD = '\x01';
  if ((p->validHMS == '\0') ||
     (fVar2 = fVar2 + (_DAT_0005d3a8 * (float)p->h + _DAT_0006148c * (float)p->m + (float)p->s) /
                      _DAT_0005d23c, p->validTZ == '\0')) {
    p->rJD = (double)fVar2;
    return;
  }
  p->rJD = (double)(fVar2 - (float)(p->tz * 0x3c) / _DAT_0005d23c);
  p->validYMD = '\0';
  p->validHMS = '\0';
  p->validTZ = '\0';
  return;
}



