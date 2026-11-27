/* FUNCTION sqlite3_result_text16 @ 08058784 */

/* WARNING: Unknown calling convention */

void sqlite3_result_text16(sqlite3_context *pCtx,void *z,int32_t n,_func_void_void_ptr *xDel)

{
  sqlite3VdbeMemSetStr(&pCtx->s,z,n,((char)sqlite3one == '\0') + '\x02',xDel);
  return;
}



