/* FUNCTION sqlite3pager_set_pagesize @ 00040a64 */

int sqlite3pager_set_pagesize(Pager *pPager,int pageSize)

{
  if (pPager->memDb == '\0') {
    pPager->pageSize = pageSize;
    return pageSize;
  }
  return pPager->pageSize;
}



