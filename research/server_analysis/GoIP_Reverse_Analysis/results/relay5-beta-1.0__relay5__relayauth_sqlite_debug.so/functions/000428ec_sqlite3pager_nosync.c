/* FUNCTION sqlite3pager_nosync @ 000428ec */

int sqlite3pager_nosync(Pager *pPager)

{
  return (uint)pPager->noSync;
}



