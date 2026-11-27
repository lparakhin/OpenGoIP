/* FUNCTION sqlite3VdbeJumpHere @ 08059104 */

void sqlite3VdbeJumpHere(Vdbe *p,int32_t addr)

{
  sqlite3VdbeChangeP2(p,addr,p->nOp);
  return;
}



