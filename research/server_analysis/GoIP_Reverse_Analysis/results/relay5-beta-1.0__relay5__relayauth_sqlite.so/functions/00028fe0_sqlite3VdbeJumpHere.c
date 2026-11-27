/* FUNCTION sqlite3VdbeJumpHere @ 00028fe0 */

void sqlite3VdbeJumpHere(Vdbe *p,int addr)

{
  sqlite3VdbeChangeP2(p,addr,p->nOp);
  return;
}



