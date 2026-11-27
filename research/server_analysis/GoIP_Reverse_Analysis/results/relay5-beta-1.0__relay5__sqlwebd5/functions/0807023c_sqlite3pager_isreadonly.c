/* FUNCTION sqlite3pager_isreadonly @ 0807023c */

int32_t sqlite3pager_isreadonly(Pager *pPager)

{
  return (uint)pPager->readOnly;
}



