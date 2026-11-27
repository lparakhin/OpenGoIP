/* FUNCTION openStatTable @ 08080cc4 */

void openStatTable(Parse *pParse,int32_t iDb,int32_t iStatCur,char *zWhere)

{
  sqlite3 *db;
  Vdbe *p;
  Table *pTVar1;
  undefined4 extraout_EDX;
  Db *pDVar2;
  int32_t p2;
  Vdbe *v;
  char *zWhere_local;
  int32_t iStatCur_local;
  int32_t iDb_local;
  
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg3(EBX)]
                       Unresolved local var: Db * pDb@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t iRootPage@[DW_OP_reg6(ESI)]
                       Unresolved local var: Table * pStat@[DW_OP_reg3(EBX)] */
  db = pParse->db;
  p = sqlite3GetVdbe(pParse);
  pDVar2 = db->aDb + iDb;
  pTVar1 = sqlite3FindTable(db,"sqlite_stat1",pDVar2->zName);
  if (pTVar1 == (Table *)0x0) {
    sqlite3NestedParse(pParse,"CREATE TABLE %Q.sqlite_stat1(tbl,idx,stat)",pDVar2->zName,
                       extraout_EDX);
    p2 = 0;
  }
  else if (zWhere == (char *)0x0) {
    p2 = pTVar1->tnum;
    sqlite3VdbeAddOp(p,0x36,pTVar1->tnum,iDb);
  }
  else {
    sqlite3NestedParse(pParse,"DELETE FROM %Q.sqlite_stat1 WHERE tbl=%Q",pDVar2->zName,zWhere);
    p2 = pTVar1->tnum;
  }
  sqlite3VdbeAddOp(p,0x27,iDb,0);
  sqlite3VdbeAddOp(p,0x15,iStatCur,p2);
  sqlite3VdbeAddOp(p,0x10,iStatCur,3);
  return;
}



