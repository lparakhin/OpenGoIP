/* FUNCTION sqlite3pager_dont_write @ 0806fe9c */

void sqlite3pager_dont_write(Pager *pPager,Pgno pgno)

{
  PgHdr *pPVar1;
  
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg0(EAX)] */
  if (pPager->memDb == '\0') {
    pPVar1 = pager_lookup(pPager,pgno);
    pPVar1->alwaysRollback = '\x01';
    if ((((pPVar1 != (PgHdr *)0x0) && (pPVar1->dirty != '\0')) && (pPager->stmtInUse == '\0')) &&
       ((pPager->dbSize != pPVar1->pgno || (pPager->dbSize <= pPager->origDbSize)))) {
      pPVar1->dirty = '\0';
    }
  }
  return;
}



