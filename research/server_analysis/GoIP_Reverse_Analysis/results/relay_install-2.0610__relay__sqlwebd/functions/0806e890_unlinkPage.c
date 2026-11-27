/* FUNCTION unlinkPage @ 0806e890 */

void unlinkPage(PgHdr *pPg)

{
  u8 uVar1;
  Pager *pPager;
  PgHdr *pPVar2;
  
                    /* Unresolved local var: Pager * pPager@[DW_OP_reg3(EBX)] */
  pPager = pPg->pPager;
  if (pPg == pPager->pFirstSynced) {
                    /* Unresolved local var: PgHdr * p@[DW_OP_reg0(EAX)] */
    pPVar2 = pPg->pNextFree;
    if (pPVar2 != (PgHdr *)0x0) {
      uVar1 = pPVar2->needSync;
      while ((uVar1 != '\0' && (pPVar2 = pPVar2->pNextFree, pPVar2 != (PgHdr *)0x0))) {
        uVar1 = pPVar2->needSync;
      }
    }
    pPager->pFirstSynced = pPVar2;
  }
  pPVar2 = pPg->pPrevFree;
  if (pPVar2 == (PgHdr *)0x0) {
    pPager->pFirst = pPg->pNextFree;
    pPVar2 = pPg->pPrevFree;
  }
  else {
    pPVar2->pNextFree = pPg->pNextFree;
  }
  if (pPg->pNextFree == (PgHdr *)0x0) {
    pPager->pLast = pPVar2;
  }
  else {
    pPg->pNextFree->pPrevFree = pPVar2;
  }
  pPg->pPrevFree = (PgHdr *)0x0;
  pPg->pNextFree = (PgHdr *)0x0;
  unlinkHashChain(pPager,pPg);
  return;
}



