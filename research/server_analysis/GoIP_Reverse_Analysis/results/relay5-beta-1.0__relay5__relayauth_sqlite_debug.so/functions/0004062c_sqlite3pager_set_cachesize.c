/* FUNCTION sqlite3pager_set_cachesize @ 0004062c */

void sqlite3pager_set_cachesize(Pager *pPager,int mxPage)

{
  if (mxPage < 0xb) {
    pPager->mxPage = 10;
    return;
  }
  pPager->mxPage = mxPage;
  return;
}



