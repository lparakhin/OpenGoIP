/* FUNCTION pager_get_all_dirty_pages @ 000415ec */

PgHdr * __regparm3 pager_get_all_dirty_pages(Pager *pPager)

{
  return pPager->pDirty;
}



