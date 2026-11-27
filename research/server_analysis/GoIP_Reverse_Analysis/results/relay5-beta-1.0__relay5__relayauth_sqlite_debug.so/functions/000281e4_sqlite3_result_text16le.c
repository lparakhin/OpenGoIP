/* FUNCTION sqlite3_result_text16le @ 000281e4 */

/* WARNING: Unknown calling convention */

void sqlite3_result_text16le(sqlite3_context *pCtx,void *z,int n,_func_void_void_ptr *xDel)

{
  sqlite3VdbeMemSetStr(&pCtx->s,z,n,'\x02',xDel);
  return;
}



