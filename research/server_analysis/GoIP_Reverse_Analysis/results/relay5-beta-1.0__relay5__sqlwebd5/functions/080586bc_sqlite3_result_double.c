/* FUNCTION sqlite3_result_double @ 080586bc */

/* WARNING: Unknown calling convention */

void sqlite3_result_double(sqlite3_context *pCtx,double rVal)

{
  sqlite3VdbeMemSetDouble(&pCtx->s,rVal);
  return;
}



