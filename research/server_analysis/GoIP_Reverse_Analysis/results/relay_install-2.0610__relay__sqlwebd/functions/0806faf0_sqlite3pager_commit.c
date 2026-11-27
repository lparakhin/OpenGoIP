/* FUNCTION sqlite3pager_commit @ 0806faf0 */

int32_t sqlite3pager_commit(Pager *pPager)

{
  int32_t iVar1;
  PgHdr *pPVar2;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)]
                       Unresolved local var: PgHdr * pPg@[DW_OP_reg3(EBX)] */
  if (pPager->errMask == '\x01') {
    iVar1 = sqlite3pager_rollback(pPager);
    if (iVar1 == 0) {
      iVar1 = 0xd;
    }
  }
  else {
    if (pPager->errMask != '\0') {
      iVar1 = pager_errcode(pPager);
      return iVar1;
    }
    if (pPager->state < 2) {
      return 1;
    }
    if (pPager->memDb != '\0') {
      for (pPVar2 = pager_get_all_dirty_pages(pPager); pPVar2 != (PgHdr *)0x0;
          pPVar2 = pPVar2->pDirty) {
        clearHistory((PgHistory *)((int)&pPVar2[1].pPager + pPager->nExtra + pPager->pageSize));
        pPVar2->dirty = '\0';
        pPVar2->inJournal = '\0';
        pPVar2->inStmt = '\0';
        pPVar2->pNextStmt = (PgHdr *)0x0;
        pPVar2->pPrevStmt = (PgHdr *)0x0;
      }
      pPager->pStmt = (PgHdr *)0x0;
      pPager->state = '\x01';
      return 0;
    }
    if ((pPager->dirtyCache == '\0') ||
       (iVar1 = sqlite3pager_sync(pPager,(char *)0x0,0), iVar1 == 0)) {
      iVar1 = pager_unwritelock(pPager);
      pPager->dbSize = -1;
      return iVar1;
    }
    sqlite3pager_rollback(pPager);
  }
  return iVar1;
}



