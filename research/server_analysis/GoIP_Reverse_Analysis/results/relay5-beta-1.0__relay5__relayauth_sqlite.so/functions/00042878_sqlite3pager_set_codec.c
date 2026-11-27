/* FUNCTION sqlite3pager_set_codec @ 00042878 */

void sqlite3pager_set_codec
               (Pager *pPager,_func_void_ptr_void_ptr_void_ptr_Pgno_int *xCodec,void *pCodecArg)

{
  pPager->xCodec = xCodec;
  pPager->pCodecArg = pCodecArg;
  return;
}



