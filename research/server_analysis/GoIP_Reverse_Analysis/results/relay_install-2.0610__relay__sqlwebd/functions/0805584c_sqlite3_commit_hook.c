/* FUNCTION sqlite3_commit_hook @ 0805584c */

void * sqlite3_commit_hook(sqlite3 *db,__io_close_fn *xCallback,void *pArg)

{
  void *pvVar1;
  
                    /* Unresolved local var: void * pOld@[DW_OP_reg0(EAX)] */
  db->xCommitCallback = xCallback;
  pvVar1 = db->pCommitArg;
  db->pCommitArg = pArg;
  return pvVar1;
}



