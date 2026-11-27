/* FUNCTION unlinkHashChain @ 00040be0 */

void __regparm3 unlinkHashChain(Pager *pPager,PgHdr *pPg)

{
  u8 uVar1;
  uint uVar2;
  PgHdr *pPVar3;
  PgHdr *pPVar4;
  
  uVar2 = pPg->pgno;
  if (uVar2 == 0) {
    return;
  }
  pPVar3 = pPg->pNextHash;
  if (pPVar3 == (PgHdr *)0x0) {
    pPVar4 = pPg->pPrevHash;
  }
  else {
    pPVar3->pPrevHash = pPg->pPrevHash;
    pPVar4 = pPg->pPrevHash;
  }
  if (pPVar4 == (PgHdr *)0x0) {
                    /* Unresolved local var: int h@[???] */
    pPager->aHash[uVar2 & pPager->nHash - 1U] = pPVar3;
    uVar1 = pPager->memDb;
  }
  else {
    pPVar4->pNextHash = pPVar3;
    uVar1 = pPager->memDb;
  }
  if (uVar1 != '\0') {
    clearHistory((PgHistory *)((int)&pPg[1].pPager + pPager->nExtra + pPager->pageSize));
  }
  pPg->pgno = 0;
  pPg->pPrevHash = (PgHdr *)0x0;
  pPg->pNextHash = (PgHdr *)0x0;
  return;
}



