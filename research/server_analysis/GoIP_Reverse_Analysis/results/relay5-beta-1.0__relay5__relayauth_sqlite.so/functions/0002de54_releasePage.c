/* FUNCTION releasePage @ 0002de54 */

void __regparm3 releasePage(MemPage *pPage)

{
  if (pPage != (MemPage *)0x0) {
    sqlite3pager_unref(pPage->aData);
  }
  return;
}



