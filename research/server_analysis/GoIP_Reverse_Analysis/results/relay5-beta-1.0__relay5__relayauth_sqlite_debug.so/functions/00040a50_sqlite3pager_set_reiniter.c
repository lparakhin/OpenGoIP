/* FUNCTION sqlite3pager_set_reiniter @ 00040a50 */

void sqlite3pager_set_reiniter(Pager *pPager,_func_void_void_ptr_int *xReinit)

{
  pPager->xReiniter = xReinit;
  return;
}



