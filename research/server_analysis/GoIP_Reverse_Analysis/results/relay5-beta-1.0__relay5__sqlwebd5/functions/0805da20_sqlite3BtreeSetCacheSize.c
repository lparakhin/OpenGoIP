/* FUNCTION sqlite3BtreeSetCacheSize @ 0805da20 */

int32_t sqlite3BtreeSetCacheSize(Btree *pBt,int32_t mxPage)

{
  sqlite3pager_set_cachesize(pBt->pPager,mxPage);
  return 0;
}



