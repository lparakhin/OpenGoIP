/* FUNCTION sqlite3pager_set_codec @ 08070040 */

void sqlite3pager_set_codec
               (Pager *pPager,_func_void_void_ptr_void_ptr_Pgno_int32_t *xCodec,void *pCodecArg)

{
  pPager->xCodec = xCodec;
  pPager->pCodecArg = pCodecArg;
  return;
}



