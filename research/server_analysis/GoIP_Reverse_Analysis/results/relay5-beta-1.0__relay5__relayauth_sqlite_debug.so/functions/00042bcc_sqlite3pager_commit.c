/* FUNCTION sqlite3pager_commit @ 00042bcc */

int sqlite3pager_commit(Pager *pPager)

{
  PgHdr *pPVar1;
  int iVar2;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: PgHdr * pPg@[DW_OP_reg3(EBX)] */
  iVar2 = pPager->errCode;
  if ((iVar2 == 0) && (iVar2 = 1, 1 < pPager->state)) {
    if (pPager->memDb == '\0') {
      if ((pPager->dirtyCache != '\0') &&
         (iVar2 = sqlite3pager_sync(pPager,(char *)0x0,0), iVar2 != 0)) {
        return iVar2;
      }
      iVar2 = pager_unwritelock(pPager);
      pPager->dbSize = -1;
    }
    else {
      for (pPVar1 = pager_get_all_dirty_pages(pPager); pPVar1 != (PgHdr *)0x0;
          pPVar1 = pPVar1->pDirty) {
        clearHistory((PgHistory *)((int)&pPVar1[1].pPager + pPager->nExtra + pPager->pageSize));
        pPVar1->dirty = '\0';
        pPVar1->inJournal = '\0';
        pPVar1->inStmt = '\0';
        pPVar1->needSync = '\0';
        pPVar1->pNextStmt = (PgHdr *)0x0;
        pPVar1->pPrevStmt = (PgHdr *)0x0;
      }
      pPager->pDirty = (PgHdr *)0x0;
      pPager->pStmt = (PgHdr *)0x0;
      pPager->state = '\x01';
      iVar2 = 0;
    }
  }
  return iVar2;
}



