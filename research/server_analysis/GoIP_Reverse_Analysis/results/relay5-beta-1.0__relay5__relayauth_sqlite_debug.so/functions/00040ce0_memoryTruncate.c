/* FUNCTION memoryTruncate @ 00040ce0 */

void __regparm3 memoryTruncate(Pager *pPager)

{
  PgHdr *pPg;
  uint uVar1;
  uint uVar2;
  PgHdr **ppPVar3;
  uint uVar4;
  PgHdr *pPVar5;
  PgHdr *pPVar6;
  int dbSize;
  
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg3(EBX)]
                       Unresolved local var: PgHdr * * ppPg@[DW_OP_reg7(EDI)] */
  pPg = pPager->pAll;
  uVar1 = pPager->dbSize;
  ppPVar3 = &pPager->pAll;
joined_r0x00040cf9:
  do {
    if (pPg == (PgHdr *)0x0) {
      return;
    }
    if (uVar1 < pPg->pgno) {
      if (pPg->nRef < 1) {
        *ppPVar3 = pPg->pNextAll;
        unlinkPage(pPg);
        makeClean(pPg);
        sqlite3FreeX(pPg);
        pPager->nPage = pPager->nPage + -1;
        pPg = *ppPVar3;
        goto joined_r0x00040cf9;
      }
      uVar2 = pPager->pageSize;
      pPVar5 = pPg + 1;
      for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        pPVar5->pPager = (Pager *)0x0;
        pPVar5 = (PgHdr *)&pPVar5->pgno;
      }
      pPVar6 = pPVar5;
      if ((uVar2 & 2) != 0) {
        pPVar6 = (PgHdr *)((int)&pPVar5->pPager + 2);
        *(undefined2 *)&pPVar5->pPager = 0;
      }
      if ((uVar2 & 1) != 0) {
        *(undefined1 *)&pPVar6->pPager = 0;
      }
    }
    ppPVar3 = &pPg->pNextAll;
    pPg = *ppPVar3;
  } while( true );
}



