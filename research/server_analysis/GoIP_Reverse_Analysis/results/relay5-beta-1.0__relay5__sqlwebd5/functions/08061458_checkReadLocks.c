/* FUNCTION checkReadLocks @ 08061458 */

int32_t checkReadLocks(Btree *pBt,Pgno pgnoRoot,BtCursor *pExclude)

{
  BtCursor *pCur;
  
                    /* Unresolved local var: BtCursor * p@[DW_OP_reg3(EBX)] */
  pCur = pBt->pCursor;
  do {
    if (pCur == (BtCursor *)0x0) {
      return 0;
    }
    if ((pCur->pgnoRoot == pgnoRoot) && (pCur != pExclude)) {
      if (pCur->wrFlag == '\0') {
        return 6;
      }
      if (pCur->pPage->pgno != pCur->pgnoRoot) {
        moveToRoot(pCur);
      }
    }
    pCur = pCur->pNext;
  } while( true );
}



