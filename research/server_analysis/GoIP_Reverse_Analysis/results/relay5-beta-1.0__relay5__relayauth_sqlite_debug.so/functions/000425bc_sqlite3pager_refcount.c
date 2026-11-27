/* FUNCTION sqlite3pager_refcount @ 000425bc */

int sqlite3pager_refcount(Pager *pPager)

{
  return pPager->nRef;
}



