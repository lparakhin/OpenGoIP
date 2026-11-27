/* FUNCTION sqlite3_result_value @ 08058308 */

/* WARNING: Unknown calling convention */

void sqlite3_result_value(sqlite3_context *pCtx,sqlite3_value *pValue)

{
  sqlite3VdbeMemCopy(&pCtx->s,pValue);
  return;
}



