/* FUNCTION sqlite3OpenTableForReading @ 08066c90 */

void sqlite3OpenTableForReading(Vdbe *v,int32_t iCur,Table *pTab)

{
  sqlite3VdbeAddOp(v,0x27,(uint)pTab->iDb,0);
  sqlite3VdbeAddOp(v,0x16,iCur,pTab->tnum);
  sqlite3VdbeAddOp(v,0x10,iCur,pTab->nCol);
  return;
}



