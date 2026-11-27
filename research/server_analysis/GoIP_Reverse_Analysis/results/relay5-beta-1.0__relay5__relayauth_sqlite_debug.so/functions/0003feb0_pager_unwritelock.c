/* FUNCTION pager_unwritelock @ 0003feb0 */

int __regparm3 pager_unwritelock(Pager *pPager)

{
  int iVar1;
  PgHdr *pPVar2;
  
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg0(EAX)]
                       Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
  if (pPager->state < 2) {
    return 0;
  }
  sqlite3pager_stmt_commit(pPager);
  if (pPager->stmtOpen != '\0') {
    sqlite3OsClose(&pPager->stfd);
    pPager->stmtOpen = '\0';
  }
  if (pPager->journalOpen != '\0') {
    sqlite3OsClose(&pPager->jfd);
    pPager->journalOpen = '\0';
    sqlite3UnixDelete(pPager->zJournal);
    sqlite3FreeX(pPager->aInJournal);
    pPVar2 = pPager->pAll;
    pPager->aInJournal = (u8 *)0x0;
    for (; pPVar2 != (PgHdr *)0x0; pPVar2 = pPVar2->pNextAll) {
      pPVar2->inJournal = '\0';
      pPVar2->dirty = '\0';
      pPVar2->needSync = '\0';
    }
    pPager->pDirty = (PgHdr *)0x0;
    pPager->dirtyCache = '\0';
    pPager->nRec = 0;
  }
  iVar1 = sqlite3OsUnlock(pPager->fd,1);
  pPager->state = '\x01';
  pPager->origDbSize = 0;
  pPager->setMaster = '\0';
  pPager->needSync = '\0';
  pPager->pFirstSynced = pPager->pFirst;
  return iVar1;
}



