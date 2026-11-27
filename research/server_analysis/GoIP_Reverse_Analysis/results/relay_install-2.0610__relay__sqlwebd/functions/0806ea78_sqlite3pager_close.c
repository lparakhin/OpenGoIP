/* FUNCTION sqlite3pager_close @ 0806ea78 */

int32_t sqlite3pager_close(Pager *pPager)

{
  PgHdr *pPVar1;
  PgHdr *p;
  uint uVar2;
  
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg0(EAX)]
                       Unresolved local var: PgHdr * pNext@[DW_OP_reg3(EBX)] */
  uVar2 = (uint)pPager->state;
  if (uVar2 == 2) {
LAB_0806eb46:
    sqlite3pager_rollback(pPager);
  }
  else {
    if (2 < uVar2) {
      if (1 < uVar2 - 4) goto LAB_0806eaa0;
      goto LAB_0806eb46;
    }
    if (uVar2 != 1) goto LAB_0806eaa0;
  }
  if (pPager->memDb == '\0') {
    sqlite3OsUnlock(&pPager->fd,0);
  }
LAB_0806eaa0:
  p = pPager->pAll;
  while (p != (PgHdr *)0x0) {
    pPVar1 = p->pNextAll;
    sqlite3FreeX(p);
    p = pPVar1;
  }
  if (pPager->journalOpen != '\0') {
    sqlite3OsClose(&pPager->jfd);
  }
  sqlite3FreeX(pPager->aInJournal);
  if (pPager->stmtOpen != '\0') {
    sqlite3OsClose(&pPager->stfd);
  }
  sqlite3OsClose(&pPager->fd);
  sqlite3FreeX(pPager);
  return 0;
}



