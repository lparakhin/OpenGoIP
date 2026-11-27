/* FUNCTION sqlite3pager_isreadonly @ 000425b0 */

int sqlite3pager_isreadonly(Pager *pPager)

{
  return (uint)pPager->readOnly;
}



