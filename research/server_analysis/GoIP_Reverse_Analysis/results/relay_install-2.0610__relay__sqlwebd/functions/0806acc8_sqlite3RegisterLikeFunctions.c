/* FUNCTION sqlite3RegisterLikeFunctions @ 0806acc8 */

void sqlite3RegisterLikeFunctions(sqlite3 *db,int32_t caseSensitive)

{
  compareInfo *pUserData;
  
                    /* Unresolved local var: compareInfo * pInfo@[DW_OP_reg3(EBX)] */
  pUserData = &likeInfoAlt;
  if (caseSensitive == 0) {
    pUserData = &likeInfoNorm;
  }
  sqlite3_create_function
            (db,"like",2,1,pUserData,likeFunc,
             (_func_void_sqlite3_context_ptr_int32_t_sqlite3_value_ptr_ptr *)0x0,
             (_func_void_sqlite3_context_ptr *)0x0);
  sqlite3_create_function
            (db,"like",3,1,pUserData,likeFunc,
             (_func_void_sqlite3_context_ptr_int32_t_sqlite3_value_ptr_ptr *)0x0,
             (_func_void_sqlite3_context_ptr *)0x0);
  sqlite3_create_function
            (db,"glob",2,1,&globInfo,likeFunc,
             (_func_void_sqlite3_context_ptr_int32_t_sqlite3_value_ptr_ptr *)0x0,
             (_func_void_sqlite3_context_ptr *)0x0);
  setLikeOptFlag(db,"glob",3);
  setLikeOptFlag(db,"like",(uint)(caseSensitive != 0) * 2 + 1);
  return;
}



