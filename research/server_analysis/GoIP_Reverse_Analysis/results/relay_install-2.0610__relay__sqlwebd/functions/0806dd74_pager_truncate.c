/* FUNCTION pager_truncate @ 0806dd74 */

int32_t pager_truncate(Pager *pPager,int32_t nPage)

{
  int32_t iVar1;
  
  iVar1 = sqlite3OsTruncate(&pPager->fd,(longlong)pPager->pageSize * (longlong)nPage);
  return iVar1;
}



