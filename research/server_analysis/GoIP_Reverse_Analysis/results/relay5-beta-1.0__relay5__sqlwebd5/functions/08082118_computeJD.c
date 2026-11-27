/* FUNCTION computeJD @ 08082118 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void computeJD(DateTime *p)

{
  int iVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int32_t D;
  
                    /* Unresolved local var: int32_t Y@[DW_OP_reg1(ECX)]
                       Unresolved local var: int32_t M@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t A@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t B@[???]
                       Unresolved local var: int32_t X1@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t X2@[DW_OP_reg0(EAX)] */
  if (p->validJD == '\0') {
    if (p->validYMD == '\0') {
      iVar4 = 2000;
      iVar6 = 1;
      D = 1;
    }
    else {
      D = p->D;
      iVar4 = p->Y;
      iVar6 = p->M;
    }
    if (iVar6 < 3) {
      iVar4 = iVar4 + -1;
      iVar6 = iVar6 + 0xc;
    }
    iVar1 = iVar4 / 100;
    iVar5 = iVar1;
    if (iVar1 < 0) {
      iVar5 = iVar1 + 3;
    }
    dVar2 = (double)((int)ROUND(_DAT_0808ebf8 * (double)(iVar4 + 0x126c)) +
                     (int)ROUND(_DAT_0808ec00 * (double)(iVar6 + 1)) + D + 2 +
                    ((iVar5 >> 2) - iVar1)) - _DAT_0808ec08;
    p->rJD = dVar2;
    p->validJD = '\x01';
    p->validYMD = '\0';
    dVar3 = _DAT_0808ae40;
    if (p->validHMS != '\0') {
      dVar2 = (_DAT_0808b020 * (double)p->h + _DAT_0808ec10 * (double)p->m + p->s) / _DAT_0808ae40 +
              dVar2;
      p->rJD = dVar2;
      if (p->validTZ != '\0') {
        p->rJD = (double)(p->tz * 0x3c) / dVar3 + dVar2;
        p->validHMS = '\0';
        p->validTZ = '\0';
      }
    }
  }
  return;
}



