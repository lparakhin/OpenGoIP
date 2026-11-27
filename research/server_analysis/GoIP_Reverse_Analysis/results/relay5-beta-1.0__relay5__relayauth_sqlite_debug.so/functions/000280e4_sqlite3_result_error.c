/* FUNCTION sqlite3_result_error @ 000280e4 */

void sqlite3_result_error(sqlite3_context *pCtx,char *z,int n)

{
  pCtx->isError = '\x01';
  sqlite3VdbeMemSetStr(&pCtx->s,z,n,'\x01',(_func_void_void_ptr *)0xffffffff);
  return;
}



