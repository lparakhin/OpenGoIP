/* FUNCTION pager_lookup @ 0806da58 */

PgHdr * pager_lookup(Pager *pPager,Pgno pgno)

{
  Pgno PVar1;
  PgHdr *pPVar2;
  
                    /* Unresolved local var: PgHdr * p@[DW_OP_reg0(EAX)] */
  pPVar2 = pPager->aHash[pgno & 0x7ff];
  if (pPVar2 != (PgHdr *)0x0) {
    PVar1 = pPVar2->pgno;
    while ((PVar1 != pgno && (pPVar2 = pPVar2->pNextHash, pPVar2 != (PgHdr *)0x0))) {
      PVar1 = pPVar2->pgno;
    }
  }
  return pPVar2;
}



