/* FUNCTION sqlite3_result_double @ 080581d0 */

/* WARNING: Unknown calling convention */

void sqlite3_result_double(sqlite3_context *pCtx,double rVal)

{
  sqlite3VdbeMemSetDouble(&pCtx->s,rVal);
  return;
}



