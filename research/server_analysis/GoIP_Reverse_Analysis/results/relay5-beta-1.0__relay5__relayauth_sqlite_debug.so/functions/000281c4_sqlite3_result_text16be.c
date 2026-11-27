/* FUNCTION sqlite3_result_text16be @ 000281c4 */

/* WARNING: Unknown calling convention */

void sqlite3_result_text16be(sqlite3_context *pCtx,void *z,int n,_func_void_void_ptr *xDel)

{
  sqlite3VdbeMemSetStr(&pCtx->s,z,n,'\x03',xDel);
  return;
}



