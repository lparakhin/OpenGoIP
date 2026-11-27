/* FUNCTION sqlite3pager_set_pagesize @ 0806e6ec */

int32_t sqlite3pager_set_pagesize(Pager *pPager,int32_t pageSize)

{
  if (pPager->memDb == '\0') {
    pPager->pageSize = pageSize;
  }
  return pPager->pageSize;
}



