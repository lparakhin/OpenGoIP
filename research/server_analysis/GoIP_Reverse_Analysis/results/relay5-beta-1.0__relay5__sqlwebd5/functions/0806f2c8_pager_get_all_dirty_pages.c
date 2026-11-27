/* FUNCTION pager_get_all_dirty_pages @ 0806f2c8 */

PgHdr * pager_get_all_dirty_pages(Pager *pPager)

{
  PgHdr *pPVar1;
  PgHdr *pPVar2;
  
  pPVar2 = (PgHdr *)0x0;
                    /* Unresolved local var: PgHdr * p@[DW_OP_reg0(EAX)]
                       Unresolved local var: PgHdr * pList@[DW_OP_reg2(EDX)] */
  for (pPVar1 = pPager->pAll; pPVar1 != (PgHdr *)0x0; pPVar1 = pPVar1->pNextAll) {
    if (pPVar1->dirty != '\0') {
      pPVar1->pDirty = pPVar2;
      pPVar2 = pPVar1;
    }
  }
  return pPVar2;
}



