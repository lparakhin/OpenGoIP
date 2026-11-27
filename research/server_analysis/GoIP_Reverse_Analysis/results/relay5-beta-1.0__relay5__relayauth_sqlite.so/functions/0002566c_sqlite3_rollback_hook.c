/* FUNCTION sqlite3_rollback_hook @ 0002566c */

void * sqlite3_rollback_hook(sqlite3 *db,_func_void_void_ptr *xCallback,void *pArg)

{
  void *pvVar1;
  
                    /* Unresolved local var: void * pRet@[DW_OP_reg0(EAX)] */
  db->xRollbackCallback = xCallback;
  pvVar1 = db->pRollbackArg;
  db->pRollbackArg = pArg;
  return pvVar1;
}



