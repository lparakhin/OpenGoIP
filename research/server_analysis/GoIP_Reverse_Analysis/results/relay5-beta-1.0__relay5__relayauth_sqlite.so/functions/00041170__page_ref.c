/* FUNCTION _page_ref @ 00041170 */

void __regparm3 _page_ref(PgHdr *pPg)

{
  short sVar1;
  Pager *pPVar2;
  PgHdr *pPVar3;
  
  sVar1 = pPg->nRef;
  if (sVar1 == 0) {
    pPVar2 = pPg->pPager;
    if (pPVar2->pFirstSynced == pPg) {
                    /* Unresolved local var: PgHdr * p@[DW_OP_reg0(EAX)] */
      pPVar3 = pPg->pNextFree;
      if (pPVar3 != (PgHdr *)0x0) {
        do {
          if (pPVar3->needSync == '\0') break;
          pPVar3 = pPVar3->pNextFree;
        } while (pPVar3 != (PgHdr *)0x0);
      }
      pPVar2->pFirstSynced = pPVar3;
    }
    pPVar3 = pPg->pPrevFree;
    if (pPVar3 == (PgHdr *)0x0) {
      pPVar2->pFirst = pPg->pNextFree;
      pPVar3 = pPg->pPrevFree;
    }
    else {
      pPVar3->pNextFree = pPg->pNextFree;
    }
    if (pPg->pNextFree == (PgHdr *)0x0) {
      pPVar2->nRef = pPVar2->nRef + 1;
      pPVar2->pLast = pPVar3;
    }
    else {
      pPg->pNextFree->pPrevFree = pPVar3;
      pPVar2->nRef = pPVar2->nRef + 1;
    }
  }
  pPg->nRef = sVar1 + 1;
  return;
}



