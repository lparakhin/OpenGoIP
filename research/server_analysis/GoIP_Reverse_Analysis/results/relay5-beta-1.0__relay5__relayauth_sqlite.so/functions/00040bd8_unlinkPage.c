/* FUNCTION unlinkPage @ 00040bd8 */

void __regparm3 unlinkPage(PgHdr *pPg)

{
  Pager *pPager;
  PgHdr *pPVar1;
  PgHdr *pPVar2;
  
                    /* Unresolved local var: Pager * pPager@[DW_OP_reg3(EBX)] */
  pPager = pPg->pPager;
  if (pPager->pFirstSynced == pPg) {
                    /* Unresolved local var: PgHdr * p@[DW_OP_reg0(EAX)] */
    for (pPVar1 = pPg->pNextFree; (pPVar1 != (PgHdr *)0x0 && (pPVar1->needSync != '\0'));
        pPVar1 = pPVar1->pNextFree) {
    }
    pPager->pFirstSynced = pPVar1;
  }
  pPVar1 = pPg->pPrevFree;
  if (pPVar1 == (PgHdr *)0x0) {
    pPager->pFirst = pPg->pNextFree;
    pPVar2 = pPg->pNextFree;
    pPVar1 = pPg->pPrevFree;
  }
  else {
    pPVar1->pNextFree = pPg->pNextFree;
    pPVar2 = pPg->pNextFree;
  }
  if (pPVar2 == (PgHdr *)0x0) {
    pPager->pLast = pPVar1;
    pPg->pPrevFree = (PgHdr *)0x0;
    pPg->pNextFree = (PgHdr *)0x0;
    unlinkHashChain(pPager,pPg);
    return;
  }
  pPVar2->pPrevFree = pPVar1;
  pPg->pNextFree = (PgHdr *)0x0;
  pPg->pPrevFree = (PgHdr *)0x0;
  unlinkHashChain(pPager,pPg);
  return;
}



