/* FUNCTION sqlite3RegisterLikeFunctions @ 0003d140 */

void sqlite3RegisterLikeFunctions(sqlite3 *db,int caseSensitive)

{
  compareInfo *pUserData;
  
                    /* Unresolved local var: compareInfo * pInfo@[DW_OP_reg6(ESI)] */
  pUserData = &likeInfoAlt;
  if (caseSensitive == 0) {
    pUserData = &likeInfoNorm;
  }
  sqlite3CreateFunc(db,"like",2,1,pUserData,likeFunc,
                    (_func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr *)0x0,
                    (_func_void_sqlite3_context_ptr *)0x0);
  sqlite3CreateFunc(db,"like",3,1,pUserData,likeFunc,
                    (_func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr *)0x0,
                    (_func_void_sqlite3_context_ptr *)0x0);
  sqlite3CreateFunc(db,"glob",2,1,&globInfo,likeFunc,
                    (_func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr *)0x0,
                    (_func_void_sqlite3_context_ptr *)0x0);
  setLikeOptFlag(db,"glob",3);
  setLikeOptFlag(db,"like",(-(uint)(caseSensitive == 0) & 0xfffffffe) + 3);
  return;
}



