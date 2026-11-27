/* FUNCTION sqlite3pager_dont_write @ 00042428 */

void sqlite3pager_dont_write(Pager *pPager,Pgno pgno)

{
  PgHdr *pPg;
  
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg0(EAX)] */
  if (pPager->memDb == '\0') {
    pPg = pager_lookup(pPager,pgno);
    pPg->alwaysRollback = '\x01';
    if (((pPg->dirty != '\0') && (pPager->stmtInUse == '\0')) &&
       ((pPager->dbSize != pPg->pgno || (pPager->dbSize <= pPager->origDbSize)))) {
      makeClean(pPg);
      return;
    }
  }
  return;
}



