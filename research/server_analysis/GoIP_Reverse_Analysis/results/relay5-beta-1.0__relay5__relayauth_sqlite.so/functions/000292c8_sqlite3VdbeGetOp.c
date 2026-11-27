/* FUNCTION sqlite3VdbeGetOp @ 000292c8 */

VdbeOp * sqlite3VdbeGetOp(Vdbe *p,int addr)

{
  return p->aOp + addr;
}



