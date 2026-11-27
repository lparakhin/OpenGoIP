/* FUNCTION unlinkHashChain @ 0806e83c */

void unlinkHashChain(Pager *pPager,PgHdr *pPg)

{
  uint uVar1;
  PgHdr *pPVar2;
  
  uVar1 = pPg->pgno;
  if (uVar1 != 0) {
    pPVar2 = pPg->pNextHash;
    if (pPVar2 != (PgHdr *)0x0) {
      pPVar2->pPrevHash = pPg->pPrevHash;
    }
    if (pPg->pPrevHash == (PgHdr *)0x0) {
                    /* Unresolved local var: int32_t h@[???] */
      pPager->aHash[uVar1 & 0x7ff] = pPVar2;
    }
    else {
      pPg->pPrevHash->pNextHash = pPVar2;
    }
    pPg->pgno = 0;
    pPg->pPrevHash = (PgHdr *)0x0;
    pPg->pNextHash = (PgHdr *)0x0;
  }
  return;
}



