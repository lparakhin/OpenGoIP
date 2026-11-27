/* FUNCTION sqlite3pager_nosync @ 08070034 */

int32_t sqlite3pager_nosync(Pager *pPager)

{
  return (uint)pPager->noSync;
}



