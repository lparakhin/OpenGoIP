/* FUNCTION sqlite3BtreeRollback @ 00030154 */

int sqlite3BtreeRollback(Btree *p)

{
  BtShared *pBt;
  sqlite3 *db;
  u8 uVar1;
  int iVar2;
  int iVar3;
  MemPage *pPage1;
  
                    /* Unresolved local var: int rc@[DW_OP_reg6(ESI)]
                       Unresolved local var: BtShared * pBt@[DW_OP_reg3(EBX)] */
  pBt = p->pBt;
  iVar2 = saveAllCursors(pBt,0,(BtCursor *)0x0);
  if (iVar2 == 0) {
LAB_00030198:
    unlockAllTables(p);
    uVar1 = p->inTrans;
    if (uVar1 == '\x02') {
                    /* Unresolved local var: int rc2@[DW_OP_reg0(EAX)] */
      iVar3 = sqlite3pager_rollback(pBt->pPager);
      if (iVar3 != 0) {
        iVar2 = iVar3;
      }
      iVar3 = getPage(pBt,1,&pPage1);
      if (iVar3 == 0) {
        releasePage(pPage1);
      }
      pBt->inTransaction = '\x01';
      uVar1 = p->inTrans;
    }
    if ((uVar1 != '\0') && (iVar3 = pBt->nTransaction + -1, pBt->nTransaction = iVar3, iVar3 == 0))
    {
      pBt->inTransaction = '\0';
    }
    p->inTrans = '\0';
    pBt->inStmt = '\0';
    unlockBtreeIfUnused(pBt);
    return iVar2;
  }
  do {
    do {
      if (pBt->pCursor == (BtCursor *)0x0) goto LAB_00030198;
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg0(EAX)] */
      db = pBt->pCursor->pBtree->pSqlite;
    } while (db == (sqlite3 *)0x0);
    sqlite3AbortOtherActiveVdbes(db,(Vdbe *)0x0);
  } while( true );
}



