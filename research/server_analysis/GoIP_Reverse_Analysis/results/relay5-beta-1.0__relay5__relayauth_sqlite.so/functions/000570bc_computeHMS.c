/* FUNCTION computeHMS @ 000570bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __regparm3 computeHMS(DateTime *p)

{
  int iVar1;
  double dVar2;
  
                    /* Unresolved local var: int Z@[DW_OP_reg0(EAX)]
                       Unresolved local var: int s@[DW_OP_reg3(EBX)] */
  if (p->validHMS == '\0') {
    computeJD(p);
    dVar2 = p->rJD + (double)_DAT_0005f8b0;
    dVar2 = _DAT_000614c0 *
            (double)(int)ROUND((dVar2 - (double)(int)ROUND(dVar2)) * (double)_DAT_00061498 +
                               (double)_DAT_0005f8b0);
    iVar1 = (int)ROUND(dVar2);
    p->h = iVar1 / 0xe10;
    p->m = (iVar1 % 0xe10) / 0x3c;
    p->s = (dVar2 - (double)iVar1) + (double)((iVar1 % 0xe10) % 0x3c);
    p->validHMS = '\x01';
    return;
  }
  return;
}



