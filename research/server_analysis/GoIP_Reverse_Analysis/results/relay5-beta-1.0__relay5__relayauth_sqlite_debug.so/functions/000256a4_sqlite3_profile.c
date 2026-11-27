/* FUNCTION sqlite3_profile @ 000256a4 */

void * sqlite3_profile(sqlite3 *db,_func_void_void_ptr_char_ptr_sqlite_uint64 *xProfile,void *pArg)

{
  void *pvVar1;
  
                    /* Unresolved local var: void * pOld@[DW_OP_reg0(EAX)] */
  db->xProfile = (_func_void_void_ptr_char_ptr_u64 *)xProfile;
  pvVar1 = db->pProfileArg;
  db->pProfileArg = pArg;
  return pvVar1;
}



