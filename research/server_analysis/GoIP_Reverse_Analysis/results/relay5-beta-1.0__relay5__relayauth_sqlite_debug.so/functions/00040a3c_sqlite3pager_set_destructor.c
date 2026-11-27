/* FUNCTION sqlite3pager_set_destructor @ 00040a3c */

void sqlite3pager_set_destructor(Pager *pPager,_func_void_void_ptr_int *xDesc)

{
  pPager->xDestructor = xDesc;
  return;
}



