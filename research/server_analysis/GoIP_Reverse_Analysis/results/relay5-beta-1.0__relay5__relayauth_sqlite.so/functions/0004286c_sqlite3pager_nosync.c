/* FUNCTION sqlite3pager_nosync @ 0004286c */

int sqlite3pager_nosync(Pager *pPager)

{
  return (uint)pPager->noSync;
}



