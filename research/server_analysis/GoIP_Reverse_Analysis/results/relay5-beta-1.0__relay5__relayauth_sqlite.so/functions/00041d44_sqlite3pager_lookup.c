/* FUNCTION sqlite3pager_lookup @ 00041d44 */

void * sqlite3pager_lookup(Pager *pPager,Pgno pgno)

{
  PgHdr *pPg;
  PgHdr *pPVar1;
  
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg3(EBX)] */
  if ((pPager->errCode == 0) || (pPVar1 = (PgHdr *)0x0, pPager->errCode == 0xd)) {
    pPg = pager_lookup(pPager,pgno);
    pPVar1 = (PgHdr *)0x0;
    if (pPg != (PgHdr *)0x0) {
      if (pPg->nRef == 0) {
        _page_ref(pPg);
      }
      else {
        pPg->nRef = pPg->nRef + 1;
      }
      pPVar1 = pPg + 1;
    }
  }
  return pPVar1;
}



