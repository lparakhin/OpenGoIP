/* FUNCTION sqlite3_commit_hook @ 000256bc */

void * sqlite3_commit_hook(sqlite3 *db,_func_int_void_ptr *xCallback,void *pArg)

{
  void *pvVar1;
  
                    /* Unresolved local var: void * pOld@[DW_OP_reg0(EAX)] */
  db->xCommitCallback = xCallback;
  pvVar1 = db->pCommitArg;
  db->pCommitArg = pArg;
  return pvVar1;
}



