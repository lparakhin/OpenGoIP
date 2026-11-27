/* FUNCTION sqlite3BtreeCloseCursor @ 00030198 */

int sqlite3BtreeCloseCursor(BtCursor *pCur)

{
  BtShared *pBt;
  
                    /* Unresolved local var: BtShared * pBt@[DW_OP_reg6(ESI)] */
  pBt = pCur->pBtree->pBt;
  if (pCur->eState == '\x02') {
    restoreOrClearCursorPositionX(pCur,0);
  }
  if (pCur->pPrev == (BtCursor *)0x0) {
    pBt->pCursor = pCur->pNext;
  }
  else {
    pCur->pPrev->pNext = pCur->pNext;
  }
  if (pCur->pNext != (BtCursor *)0x0) {
    pCur->pNext->pPrev = pCur->pPrev;
  }
  releasePage(pCur->pPage);
  unlockBtreeIfUnused(pBt);
  sqlite3FreeX(pCur);
  return 0;
}



