/* FUNCTION sqlite3VdbeChangeP1 @ 00028f88 */

void sqlite3VdbeChangeP1(Vdbe *p,int addr,int val)

{
  if ((((p != (Vdbe *)0x0) && (-1 < addr)) && (addr < p->nOp)) && (p->aOp != (Op *)0x0)) {
    p->aOp[addr].p1 = val;
  }
  return;
}



