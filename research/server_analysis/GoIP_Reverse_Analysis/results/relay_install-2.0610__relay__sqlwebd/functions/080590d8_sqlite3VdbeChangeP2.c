/* FUNCTION sqlite3VdbeChangeP2 @ 080590d8 */

void sqlite3VdbeChangeP2(Vdbe *p,int32_t addr,int32_t val)

{
  if ((((p != (Vdbe *)0x0) && (-1 < addr)) && (addr < p->nOp)) && (p->aOp != (Op *)0x0)) {
    p->aOp[addr].p2 = val;
  }
  return;
}



