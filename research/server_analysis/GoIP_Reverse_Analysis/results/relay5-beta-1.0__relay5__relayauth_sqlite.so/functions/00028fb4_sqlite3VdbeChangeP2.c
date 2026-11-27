/* FUNCTION sqlite3VdbeChangeP2 @ 00028fb4 */

void sqlite3VdbeChangeP2(Vdbe *p,int addr,int val)

{
  if ((((p != (Vdbe *)0x0) && (-1 < addr)) && (addr < p->nOp)) && (p->aOp != (Op *)0x0)) {
    p->aOp[addr].p2 = val;
  }
  return;
}



