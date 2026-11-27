/* FUNCTION sqlite3GenerateRowDelete @ 00038b20 */

void sqlite3GenerateRowDelete(sqlite3 *db,Vdbe *v,Table *pTab,int iCur,int count)

{
  int addr_00;
  int addr;
  Table *pTab_local;
  
  addr_00 = sqlite3VdbeAddOp(v,0x2d,iCur,0);
  sqlite3GenerateRowIndexDelete(v,pTab,iCur,(char *)0x0);
  sqlite3VdbeAddOp(v,0x5c,iCur,(uint)(count != 0));
  if (count == 0) {
    sqlite3VdbeJumpHere(v,addr_00);
    return;
  }
  sqlite3VdbeChangeP3(v,-1,pTab->zName,-2);
  sqlite3VdbeJumpHere(v,addr_00);
  return;
}



