/* FUNCTION sqlite3GenerateRowDelete @ 08067344 */

void sqlite3GenerateRowDelete(sqlite3 *db,Vdbe *v,Table *pTab,int32_t iCur,int32_t count)

{
  int32_t addr_00;
  int32_t addr;
  int32_t count_local;
  sqlite3 *db_local;
  
  addr_00 = sqlite3VdbeAddOp(v,0x1d,iCur,0);
  sqlite3GenerateRowIndexDelete(db,v,pTab,iCur,(char *)0x0);
  sqlite3VdbeAddOp(v,6,iCur,(uint)(count != 0));
  sqlite3VdbeJumpHere(v,addr_00);
  return;
}



