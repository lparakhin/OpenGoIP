/* FUNCTION checkReadLocks @ 0002fc78 */

int __regparm2 checkReadLocks(Btree *pBtree,Pgno pgnoRoot,BtCursor *pExclude)

{
  BtCursor *pCur;
  sqlite3 *psVar1;
  sqlite3 *psVar2;
  sqlite3 *db;
  
                    /* Unresolved local var: BtCursor * p@[DW_OP_reg3(EBX)]
                       Unresolved local var: BtShared * pBt@[DW_OP_reg2(EDX)] */
  pCur = pBtree->pBt->pCursor;
  psVar1 = pBtree->pSqlite;
  do {
    while( true ) {
      if (pCur == (BtCursor *)0x0) {
        return 0;
      }
      if (((pCur != pExclude) && (pCur->eState == '\x01')) && (pCur->pgnoRoot == pgnoRoot)) break;
LAB_0002fca2:
      pCur = pCur->pNext;
    }
    if (pCur->wrFlag == '\0') {
                    /* Unresolved local var: sqlite3 * dbOther@[DW_OP_reg0(EAX)] */
      psVar2 = pCur->pBtree->pSqlite;
      if ((psVar2 == (sqlite3 *)0x0) || ((psVar2 != psVar1 && ((psVar2->flags & 0x4000) == 0)))) {
        return 6;
      }
      goto LAB_0002fca2;
    }
    if (pCur->pPage->pgno == pCur->pgnoRoot) goto LAB_0002fca2;
    moveToRoot(pCur);
    pCur = pCur->pNext;
  } while( true );
}



