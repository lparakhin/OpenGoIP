/* FUNCTION sqlite3VdbeJumpHere @ 00029060 */

void sqlite3VdbeJumpHere(Vdbe *p,int addr)

{
  sqlite3VdbeChangeP2(p,addr,p->nOp);
  return;
}



