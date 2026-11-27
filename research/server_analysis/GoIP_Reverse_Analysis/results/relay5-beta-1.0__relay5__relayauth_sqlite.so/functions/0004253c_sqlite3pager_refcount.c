/* FUNCTION sqlite3pager_refcount @ 0004253c */

int sqlite3pager_refcount(Pager *pPager)

{
  return pPager->nRef;
}



