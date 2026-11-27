/* FUNCTION sqlite3_result_error16 @ 00028108 */

void sqlite3_result_error16(sqlite3_context *pCtx,void *z,int n)

{
  pCtx->isError = '\x01';
  sqlite3VdbeMemSetStr
            (&pCtx->s,z,n,~-((char)sqlite3one == '\0') + 3,(_func_void_void_ptr *)0xffffffff);
  return;
}



