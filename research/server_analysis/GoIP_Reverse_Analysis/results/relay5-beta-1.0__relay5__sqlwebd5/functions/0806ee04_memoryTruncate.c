/* FUNCTION memoryTruncate @ 0806ee04 */

/* WARNING: Unknown calling convention */

void memoryTruncate(Pager *pPager)

{
  uint uVar1;
  PgHdr *pPg;
  PgHdr **ppPVar2;
  
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg3(EBX)]
                       Unresolved local var: PgHdr * * ppPg@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t dbSize@[DW_OP_reg7(EDI)] */
  pPg = pPager->pAll;
  ppPVar2 = &pPager->pAll;
  uVar1 = pPager->dbSize;
  if (pPg != (PgHdr *)0x0) {
    do {
      if (uVar1 < pPg->pgno) {
        if (0 < pPg->nRef) {
                    /* Unresolved local var: void * __s@[DW_OP_reg0(EAX)] */
          memset(pPg + 1,0,pPager->pageSize);
          goto LAB_0806ee49;
        }
        *ppPVar2 = pPg->pNextAll;
        unlinkPage(pPg);
        sqlite3FreeX(pPg);
        pPager->nPage = pPager->nPage + -1;
      }
      else {
LAB_0806ee49:
        ppPVar2 = &pPg->pNextAll;
      }
      pPg = *ppPVar2;
    } while (pPg != (PgHdr *)0x0);
  }
  return;
}



