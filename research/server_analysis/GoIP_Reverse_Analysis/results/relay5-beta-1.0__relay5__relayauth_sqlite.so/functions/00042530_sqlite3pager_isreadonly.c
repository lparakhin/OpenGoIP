/* FUNCTION sqlite3pager_isreadonly @ 00042530 */

int sqlite3pager_isreadonly(Pager *pPager)

{
  return (uint)pPager->readOnly;
}



