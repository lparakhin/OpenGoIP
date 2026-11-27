/* FUNCTION pager_reset @ 0806da8c */

void pager_reset(Pager *pPager)

{
  PgHdr *pPVar1;
  PgHdr *p;
  
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg0(EAX)]
                       Unresolved local var: PgHdr * pNext@[DW_OP_reg3(EBX)] */
  if (pPager->errMask == '\0') {
    p = pPager->pAll;
    while (p != (PgHdr *)0x0) {
      pPVar1 = p->pNextAll;
      sqlite3FreeX(p);
      p = pPVar1;
    }
    pPager->pFirst = (PgHdr *)0x0;
    pPager->pFirstSynced = (PgHdr *)0x0;
    pPager->pLast = (PgHdr *)0x0;
    pPager->pAll = (PgHdr *)0x0;
                    /* Unresolved local var: void * __s@[DW_OP_reg0(EAX)] */
    memset(pPager->aHash,0,0x2000);
    pPager->nPage = 0;
    if (1 < pPager->state) {
      sqlite3pager_rollback(pPager);
    }
    sqlite3OsUnlock(&pPager->fd,0);
    pPager->state = '\0';
    pPager->dbSize = -1;
    pPager->nRef = 0;
  }
  return;
}



