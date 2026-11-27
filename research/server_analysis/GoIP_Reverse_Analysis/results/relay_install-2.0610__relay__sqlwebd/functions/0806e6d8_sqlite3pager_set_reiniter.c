/* FUNCTION sqlite3pager_set_reiniter @ 0806e6d8 */

void sqlite3pager_set_reiniter(Pager *pPager,_func_void_void_ptr_int32_t *xReinit)

{
  pPager->xReiniter = xReinit;
  return;
}



