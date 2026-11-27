/* FUNCTION sqlite3pager_truncate @ 0806e9f0 */

int32_t sqlite3pager_truncate(Pager *pPager,Pgno nPage)

{
  int32_t iVar1;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
  sqlite3pager_pagecount(pPager);
  if (pPager->errMask != '\0') {
    iVar1 = pager_errcode(pPager);
    return iVar1;
  }
  if (nPage < (uint)pPager->dbSize) {
    if (pPager->memDb == '\0') {
      iVar1 = syncJournal(pPager);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = pager_wait_on_lock(pPager,4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = pager_truncate(pPager,nPage);
      if (iVar1 == 0) {
        pPager->dbSize = nPage;
        return 0;
      }
      return iVar1;
    }
    pPager->dbSize = nPage;
    memoryTruncate(pPager);
  }
  return 0;
}



