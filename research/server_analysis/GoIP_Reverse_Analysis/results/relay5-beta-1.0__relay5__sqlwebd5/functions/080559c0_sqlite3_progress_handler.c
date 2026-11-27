/* FUNCTION sqlite3_progress_handler @ 080559c0 */

void sqlite3_progress_handler(sqlite3 *db,int32_t nOps,__io_close_fn *xProgress,void *pArg)

{
  int32_t iVar1;
  
  iVar1 = sqlite3SafetyCheck(db);
  if (iVar1 == 0) {
    if (nOps < 1) {
      db->xProgress = (__io_close_fn *)0x0;
      db->nProgressOps = 0;
      db->pProgressArg = (void *)0x0;
    }
    else {
      db->xProgress = xProgress;
      db->nProgressOps = nOps;
      db->pProgressArg = pArg;
    }
  }
  return;
}



