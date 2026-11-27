/* FUNCTION pager_unwritelock @ 0806db78 */

int32_t pager_unwritelock(Pager *pPager)

{
  PgHdr *pPVar1;
  int32_t iVar2;
  
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
  if (pPager->state < 2) {
    iVar2 = 0;
  }
  else {
    sqlite3pager_stmt_commit(pPager);
    if (pPager->stmtOpen != '\0') {
      sqlite3OsClose(&pPager->stfd);
      pPager->stmtOpen = '\0';
    }
    if (pPager->journalOpen != '\0') {
      sqlite3OsClose(&pPager->jfd);
      pPager->journalOpen = '\0';
      sqlite3OsDelete(pPager->zJournal);
      sqlite3FreeX(pPager->aInJournal);
      pPVar1 = pPager->pAll;
      pPager->aInJournal = (u8 *)0x0;
      for (; pPVar1 != (PgHdr *)0x0; pPVar1 = pPVar1->pNextAll) {
        pPVar1->inJournal = '\0';
        pPVar1->dirty = '\0';
        pPVar1->needSync = '\0';
      }
      pPager->dirtyCache = '\0';
      pPager->nRec = 0;
    }
    iVar2 = sqlite3OsUnlock(&pPager->fd,1);
    pPager->state = '\x01';
    pPager->origDbSize = 0;
    pPager->setMaster = '\0';
  }
  return iVar2;
}



