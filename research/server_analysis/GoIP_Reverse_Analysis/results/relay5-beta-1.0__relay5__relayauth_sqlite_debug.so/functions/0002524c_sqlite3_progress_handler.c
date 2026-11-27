/* FUNCTION sqlite3_progress_handler @ 0002524c */

void sqlite3_progress_handler(sqlite3 *db,int nOps,_func_int_void_ptr *xProgress,void *pArg)

{
  int iVar1;
  
  iVar1 = sqlite3SafetyCheck(db);
  if (iVar1 == 0) {
    if (nOps < 1) {
      db->xProgress = (_func_int_void_ptr *)0x0;
      db->nProgressOps = 0;
      db->pProgressArg = (void *)0x0;
      return;
    }
    db->xProgress = xProgress;
    db->nProgressOps = nOps;
    db->pProgressArg = pArg;
  }
  return;
}



