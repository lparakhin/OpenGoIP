/* FUNCTION sqlite3pager_isreadonly @ 0806fd50 */

int32_t sqlite3pager_isreadonly(Pager *pPager)

{
  return (uint)pPager->readOnly;
}



