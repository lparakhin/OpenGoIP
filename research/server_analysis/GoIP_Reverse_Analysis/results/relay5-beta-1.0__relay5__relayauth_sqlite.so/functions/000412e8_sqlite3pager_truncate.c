/* FUNCTION sqlite3pager_truncate @ 000412e8 */

int sqlite3pager_truncate(Pager *pPager,Pgno nPage)

{
  int iVar1;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
  sqlite3pager_pagecount(pPager);
  iVar1 = pPager->errCode;
  if ((iVar1 == 0) && (nPage < (uint)pPager->dbSize)) {
    if (pPager->memDb == '\0') {
      iVar1 = syncJournal(pPager);
      if (iVar1 == 0) {
        iVar1 = pager_wait_on_lock(pPager,4);
        if (iVar1 == 0) {
          iVar1 = pager_truncate(pPager,nPage);
          if (iVar1 == 0) {
            pPager->dbSize = nPage;
          }
        }
      }
    }
    else {
      pPager->dbSize = nPage;
      memoryTruncate(pPager);
      iVar1 = 0;
    }
  }
  return iVar1;
}



