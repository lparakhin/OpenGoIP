/* FUNCTION sqlite3_result_int @ 08058724 */

void sqlite3_result_int(sqlite3_context *pCtx,int32_t iVal)

{
  sqlite3VdbeMemSetInt64(&pCtx->s,(longlong)iVal);
  return;
}



