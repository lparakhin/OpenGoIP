/* FUNCTION computeHMS @ 0808251c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void computeHMS(DateTime *p)

{
  int iVar1;
  double dVar2;
  
                    /* Unresolved local var: int32_t Z@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t s@[DW_OP_reg3(EBX)] */
  if (p->validHMS == '\0') {
    dVar2 = p->rJD + _DAT_0808d140;
    dVar2 = _DAT_0808ec38 *
            (double)(int)ROUND((dVar2 - (double)(int)ROUND(dVar2)) * _DAT_0808ec30 + _DAT_0808d140);
    iVar1 = (int)ROUND(dVar2);
    p->h = iVar1 / 0xe10;
    p->m = (iVar1 % 0xe10) / 0x3c;
    p->s = (dVar2 - (double)iVar1) + (double)((iVar1 % 0xe10) % 0x3c);
    p->validHMS = '\x01';
  }
  return;
}



