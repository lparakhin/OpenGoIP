/* FUNCTION makeClean @ 0003ffa4 */

void __regparm3 makeClean(PgHdr *pPg)

{
  PgHdr *pPVar1;
  PgHdr *pPVar2;
  
  if (pPg->dirty != '\0') {
    pPVar1 = pPg->pDirty;
    pPg->dirty = '\0';
    if (pPVar1 == (PgHdr *)0x0) {
      pPVar2 = pPg->pPrevDirty;
    }
    else {
      pPVar1->pPrevDirty = pPg->pPrevDirty;
      pPVar2 = pPg->pPrevDirty;
    }
    if (pPVar2 == (PgHdr *)0x0) {
      pPg->pPager->pDirty = pPVar1;
      return;
    }
    pPVar2->pDirty = pPVar1;
  }
  return;
}



