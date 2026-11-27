/* FUNCTION sqlite3VdbeGetOp @ 00029348 */

VdbeOp * sqlite3VdbeGetOp(Vdbe *p,int addr)

{
  return p->aOp + addr;
}



