/* FUNCTION sqlite3VdbeGetOp @ 08059784 */

VdbeOp * sqlite3VdbeGetOp(Vdbe *p,int32_t addr)

{
  return p->aOp + addr;
}



