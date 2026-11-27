/* FUNCTION releasePage @ 0805d7d4 */

void releasePage(MemPage *pPage)

{
  if (pPage == (MemPage *)0x0) {
    return;
  }
  sqlite3pager_unref(pPage->aData);
  return;
}



