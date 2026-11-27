/* FUNCTION releaseTempCursor @ 0805e858 */

void releaseTempCursor(BtCursor *pCur)

{
  if (pCur->pPage == (MemPage *)0x0) {
    return;
  }
  sqlite3pager_unref(pCur->pPage->aData);
  return;
}



