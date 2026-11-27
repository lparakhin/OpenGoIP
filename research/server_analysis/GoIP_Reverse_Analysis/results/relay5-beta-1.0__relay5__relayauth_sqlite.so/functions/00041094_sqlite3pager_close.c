/* FUNCTION sqlite3pager_close @ 00041094 */

int sqlite3pager_close(Pager *pPager)

{
  u8 uVar1;
  PgHdr *pPVar2;
  uint uVar3;
  PgHdr *p;
  
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg0(EAX)]
                       Unresolved local var: PgHdr * pNext@[DW_OP_reg3(EBX)] */
  uVar3 = (uint)pPager->state;
  if (uVar3 == 2) {
LAB_000410af:
    sqlite3pager_rollback(pPager);
    uVar1 = pPager->memDb;
  }
  else {
    if (2 < uVar3) {
      if (1 < uVar3 - 4) goto LAB_000410c4;
      goto LAB_000410af;
    }
    if (uVar3 != 1) goto LAB_000410c4;
    uVar1 = pPager->memDb;
  }
  if (uVar1 == '\0') {
    sqlite3OsUnlock(pPager->fd,0);
  }
LAB_000410c4:
  p = pPager->pAll;
  while (p != (PgHdr *)0x0) {
    pPVar2 = p->pNextAll;
    sqlite3FreeX(p);
    p = pPVar2;
  }
  if (pPager->journalOpen != '\0') {
    sqlite3OsClose(&pPager->jfd);
  }
  sqlite3FreeX(pPager->aInJournal);
  if (pPager->stmtOpen != '\0') {
    sqlite3OsClose(&pPager->stfd);
  }
  sqlite3OsClose(&pPager->fd);
  sqlite3FreeX(pPager->aHash);
  sqlite3FreeX(pPager);
  return 0;
}



