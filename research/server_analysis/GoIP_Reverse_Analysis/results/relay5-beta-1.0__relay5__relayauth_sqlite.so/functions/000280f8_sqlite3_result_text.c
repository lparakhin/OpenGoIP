/* FUNCTION sqlite3_result_text @ 000280f8 */

/* WARNING: Unknown calling convention */

void sqlite3_result_text(sqlite3_context *pCtx,char *z,int n,_func_void_void_ptr *xDel)

{
  sqlite3VdbeMemSetStr(&pCtx->s,z,n,'\x01',xDel);
  return;
}



