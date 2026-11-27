/* FUNCTION openStatTable @ 00055780 */

void __regparm2 openStatTable(Parse *pParse,int iDb,int iStatCur,char *zWhere)

{
  Db *pDVar1;
  sqlite3 *db;
  Vdbe *p;
  Table *pTVar2;
  undefined4 extraout_EDX;
  int iTab;
  Vdbe *v;
  int iDb_local;
  
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg3(EBX)]
                       Unresolved local var: Db * pDb@[DW_OP_reg6(ESI)]
                       Unresolved local var: int iRootPage@[DW_OP_reg6(ESI)]
                       Unresolved local var: Table * pStat@[DW_OP_reg3(EBX)] */
  db = pParse->db;
  p = sqlite3GetVdbe(pParse);
  pDVar1 = db->aDb + iDb;
  pTVar2 = sqlite3FindTable(db,"sqlite_stat1",pDVar1->zName);
  if (pTVar2 == (Table *)0x0) {
    sqlite3NestedParse(pParse,"CREATE TABLE %Q.sqlite_stat1(tbl,idx,stat)",pDVar1->zName,
                       extraout_EDX);
    iTab = 0;
  }
  else {
    if (zWhere == (char *)0x0) {
      iTab = pTVar2->tnum;
      sqlite3VdbeAddOp(p,0x62,pTVar2->tnum,iDb);
    }
    else {
      sqlite3NestedParse(pParse,"DELETE FROM %Q.sqlite_stat1 WHERE tbl=%Q",pDVar1->zName,zWhere);
      iTab = pTVar2->tnum;
    }
    if (0 < iTab) {
      sqlite3TableLock(pParse,iDb,iTab,'\x01',"sqlite_stat1");
    }
  }
  sqlite3VdbeAddOp(p,0x30,iDb,0);
  sqlite3VdbeAddOp(p,9,iStatCur,iTab);
  sqlite3VdbeAddOp(p,0x68,iStatCur,3);
  return;
}



