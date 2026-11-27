/* FUNCTION _page_ref @ 0806eb64 */

void _page_ref(PgHdr *pPg)

{
  u8 uVar1;
  short sVar2;
  Pager *pPVar3;
  PgHdr *pPVar4;
  
  sVar2 = pPg->nRef;
  if (sVar2 == 0) {
    pPVar3 = pPg->pPager;
    if (pPg == pPVar3->pFirstSynced) {
                    /* Unresolved local var: PgHdr * p@[DW_OP_reg0(EAX)] */
      pPVar4 = pPg->pNextFree;
      if (pPVar4 != (PgHdr *)0x0) {
        uVar1 = pPVar4->needSync;
        while ((uVar1 != '\0' && (pPVar4 = pPVar4->pNextFree, pPVar4 != (PgHdr *)0x0))) {
          uVar1 = pPVar4->needSync;
        }
      }
      pPVar3->pFirstSynced = pPVar4;
    }
    pPVar4 = pPg->pPrevFree;
    if (pPVar4 == (PgHdr *)0x0) {
      pPVar3->pFirst = pPg->pNextFree;
      pPVar4 = pPg->pPrevFree;
    }
    else {
      pPVar4->pNextFree = pPg->pNextFree;
    }
    if (pPg->pNextFree == (PgHdr *)0x0) {
      pPVar3->pLast = pPVar4;
    }
    else {
      pPg->pNextFree->pPrevFree = pPVar4;
    }
    pPVar3->nRef = pPVar3->nRef + 1;
  }
  pPg->nRef = sVar2 + 1;
  return;
}



