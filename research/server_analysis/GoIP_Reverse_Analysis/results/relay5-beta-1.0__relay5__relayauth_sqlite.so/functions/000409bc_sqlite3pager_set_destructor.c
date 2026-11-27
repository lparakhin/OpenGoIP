/* FUNCTION sqlite3pager_set_destructor @ 000409bc */

void sqlite3pager_set_destructor(Pager *pPager,_func_void_void_ptr_int *xDesc)

{
  pPager->xDestructor = xDesc;
  return;
}



