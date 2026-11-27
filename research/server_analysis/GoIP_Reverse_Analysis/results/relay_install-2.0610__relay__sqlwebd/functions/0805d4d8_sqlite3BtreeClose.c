/* FUNCTION sqlite3BtreeClose @ 0805d4d8 */

int32_t sqlite3BtreeClose(Btree *pBt)

{
  BtCursor *pBVar1;
  
  pBVar1 = pBt->pCursor;
  while (pBVar1 != (BtCursor *)0x0) {
    sqlite3BtreeCloseCursor(pBt->pCursor);
    pBVar1 = pBt->pCursor;
  }
  sqlite3pager_close(pBt->pPager);
  sqlite3FreeX(pBt);
  return 0;
}



