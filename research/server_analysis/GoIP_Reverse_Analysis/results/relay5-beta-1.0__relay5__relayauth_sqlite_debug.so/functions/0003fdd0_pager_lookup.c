/* FUNCTION pager_lookup @ 0003fdd0 */

PgHdr * __regparm3 pager_lookup(Pager *pPager,Pgno pgno)

{
  PgHdr *pPVar1;
  
                    /* Unresolved local var: PgHdr * p@[DW_OP_reg0(EAX)] */
  pPVar1 = (PgHdr *)0x0;
  if (pPager->aHash != (PgHdr **)0x0) {
    for (pPVar1 = pPager->aHash[pPager->nHash - 1U & pgno];
        (pPVar1 != (PgHdr *)0x0 && (pPVar1->pgno != pgno)); pPVar1 = pPVar1->pNextHash) {
    }
  }
  return pPVar1;
}



