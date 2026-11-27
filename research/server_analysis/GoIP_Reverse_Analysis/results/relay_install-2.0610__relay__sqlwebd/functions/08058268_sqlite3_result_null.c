/* FUNCTION sqlite3_result_null @ 08058268 */

/* WARNING: Unknown calling convention */

void sqlite3_result_null(sqlite3_context *pCtx)

{
  sqlite3VdbeMemSetNull(&pCtx->s);
  return;
}



