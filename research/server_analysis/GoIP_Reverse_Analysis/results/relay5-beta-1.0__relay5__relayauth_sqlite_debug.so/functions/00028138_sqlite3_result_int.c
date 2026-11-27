/* FUNCTION sqlite3_result_int @ 00028138 */

void sqlite3_result_int(sqlite3_context *pCtx,int iVal)

{
  sqlite3VdbeMemSetInt64(&pCtx->s,(longlong)iVal);
  return;
}



