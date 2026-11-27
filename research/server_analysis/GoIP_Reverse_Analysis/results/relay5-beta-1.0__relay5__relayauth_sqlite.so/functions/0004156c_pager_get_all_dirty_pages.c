/* FUNCTION pager_get_all_dirty_pages @ 0004156c */

PgHdr * __regparm3 pager_get_all_dirty_pages(Pager *pPager)

{
  return pPager->pDirty;
}



