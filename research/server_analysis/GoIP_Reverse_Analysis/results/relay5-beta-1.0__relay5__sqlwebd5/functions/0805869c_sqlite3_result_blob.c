/* FUNCTION sqlite3_result_blob @ 0805869c */

/* WARNING: Unknown calling convention */

void sqlite3_result_blob(sqlite3_context *pCtx,void *z,int32_t n,_func_void_void_ptr *xDel)

{
  sqlite3VdbeMemSetStr(&pCtx->s,z,n,'\0',xDel);
  return;
}



