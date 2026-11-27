/* FUNCTION sqlite3OpenTable @ 000388f8 */

void sqlite3OpenTable(Parse *p,int iCur,int iDb,Table *pTab,int opcode)

{
  Vdbe *p_00;
  Vdbe *v;
  int opcode_local;
  int iCur_local;
  
  if (pTab->isVirtual == '\0') {
    p_00 = sqlite3GetVdbe(p);
    sqlite3TableLock(p,iDb,pTab->tnum,opcode == 9,pTab->zName);
    sqlite3VdbeAddOp(p_00,0x30,iDb,0);
    sqlite3VdbeAddOp(p_00,opcode,iCur,pTab->tnum);
    sqlite3VdbeAddOp(p_00,0x68,iCur,pTab->nCol);
    return;
  }
  return;
}



