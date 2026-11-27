/* FUNCTION sqlite3_result_error16 @ 080586f4 */

void sqlite3_result_error16(sqlite3_context *pCtx,void *z,int32_t n)

{
  pCtx->isError = '\x01';
  sqlite3VdbeMemSetStr
            (&pCtx->s,z,n,((char)sqlite3one == '\0') + '\x02',(_func_void_void_ptr *)0xffffffff);
  return;
}



