/* FUNCTION sqlite3_result_int64 @ 08058740 */

/* WARNING: Unknown calling convention */

void sqlite3_result_int64(sqlite3_context *pCtx,i64 iVal)

{
  sqlite3VdbeMemSetInt64(&pCtx->s,iVal);
  return;
}



