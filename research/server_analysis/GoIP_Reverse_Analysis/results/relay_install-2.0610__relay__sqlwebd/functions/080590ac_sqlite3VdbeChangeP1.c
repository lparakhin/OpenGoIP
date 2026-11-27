/* FUNCTION sqlite3VdbeChangeP1 @ 080590ac */

void sqlite3VdbeChangeP1(Vdbe *p,int32_t addr,int32_t val)

{
  if ((((p != (Vdbe *)0x0) && (-1 < addr)) && (addr < p->nOp)) && (p->aOp != (Op *)0x0)) {
    p->aOp[addr].p1 = val;
  }
  return;
}



