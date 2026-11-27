/* FUNCTION sqlite3pager_set_cachesize @ 0806e268 */

void sqlite3pager_set_cachesize(Pager *pPager,int32_t mxPage)

{
  if (mxPage < 0xb) {
    pPager->mxPage = 10;
  }
  else {
    pPager->mxPage = mxPage;
  }
  return;
}



