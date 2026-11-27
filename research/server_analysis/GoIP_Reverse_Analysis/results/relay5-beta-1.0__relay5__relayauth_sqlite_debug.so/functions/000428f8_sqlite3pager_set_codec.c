/* FUNCTION sqlite3pager_set_codec @ 000428f8 */

void sqlite3pager_set_codec
               (Pager *pPager,_func_void_ptr_void_ptr_void_ptr_Pgno_int *xCodec,void *pCodecArg)

{
  pPager->xCodec = xCodec;
  pPager->pCodecArg = pCodecArg;
  return;
}



