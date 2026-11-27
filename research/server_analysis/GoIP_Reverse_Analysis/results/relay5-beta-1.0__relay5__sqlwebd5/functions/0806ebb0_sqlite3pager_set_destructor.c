/* FUNCTION sqlite3pager_set_destructor @ 0806ebb0 */

void sqlite3pager_set_destructor(Pager *pPager,_func_void_void_ptr_int32_t *xDesc)

{
  pPager->xDestructor = xDesc;
  return;
}



