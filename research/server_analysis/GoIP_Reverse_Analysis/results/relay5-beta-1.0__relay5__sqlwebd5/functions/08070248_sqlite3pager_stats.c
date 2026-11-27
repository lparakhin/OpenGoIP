/* FUNCTION sqlite3pager_stats @ 08070248 */

int32_t * sqlite3pager_stats(Pager *pPager)

{
  sqlite3pager_stats::a[0] = pPager->nRef;
  sqlite3pager_stats::a[1] = pPager->nPage;
  sqlite3pager_stats::a[2] = pPager->mxPage;
  sqlite3pager_stats::a[3] = pPager->dbSize;
  sqlite3pager_stats::a[4] = (uint)pPager->state;
  sqlite3pager_stats::a[5] = (uint)pPager->errMask;
  return sqlite3pager_stats::a;
}



