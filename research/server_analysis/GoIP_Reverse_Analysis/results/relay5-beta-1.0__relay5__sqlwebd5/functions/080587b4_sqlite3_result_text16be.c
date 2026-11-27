/* FUNCTION sqlite3_result_text16be @ 080587b4 */

/* WARNING: Unknown calling convention */

void sqlite3_result_text16be(sqlite3_context *pCtx,void *z,int32_t n,_func_void_void_ptr *xDel)

{
  sqlite3VdbeMemSetStr(&pCtx->s,z,n,'\x03',xDel);
  return;
}



