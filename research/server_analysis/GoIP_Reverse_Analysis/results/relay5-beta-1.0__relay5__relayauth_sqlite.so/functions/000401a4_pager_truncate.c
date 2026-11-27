/* FUNCTION pager_truncate @ 000401a4 */

int __regparm3 pager_truncate(Pager *pPager,int nPage)

{
  int iVar1;
  
  iVar1 = sqlite3OsTruncate(pPager->fd,(longlong)pPager->pageSize * (longlong)nPage);
  return iVar1;
}



