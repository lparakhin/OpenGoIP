/* FUNCTION sqlite3BtreeCloseCursor @ 0805e7c0 */

int32_t sqlite3BtreeCloseCursor(BtCursor *pCur)

{
  Btree *pBt;
  
                    /* Unresolved local var: Btree * pBt@[DW_OP_reg6(ESI)] */
  pBt = pCur->pBt;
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



