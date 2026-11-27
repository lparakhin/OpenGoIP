/* FUNCTION sqlite3pager_stmt_commit @ 0806febc */

int32_t sqlite3pager_stmt_commit(Pager *pPager)

{
  PgHdr *pPVar1;
  PgHdr *pPVar2;
  int iVar3;
  
  if (pPager->stmtInUse != '\0') {
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg2(EDX)]
                       Unresolved local var: PgHdr * pNext@[DW_OP_reg6(ESI)] */
    if (pPager->memDb == '\0') {
      sqlite3OsSeek(&pPager->stfd,0);
      sqlite3FreeX(pPager->aInStmt);
      pPager->aInStmt = (u8 *)0x0;
    }
    pPVar1 = pPager->pStmt;
    while (pPVar2 = pPVar1, pPVar2 != (PgHdr *)0x0) {
      pPVar1 = pPVar2->pNextStmt;
      pPVar2->inStmt = '\0';
      pPVar2->pNextStmt = (PgHdr *)0x0;
      pPVar2->pPrevStmt = (PgHdr *)0x0;
      if (pPager->memDb != '\0') {
                    /* Unresolved local var: PgHistory * pHist@[DW_OP_reg3(EBX)] */
        iVar3 = pPager->nExtra + pPager->pageSize;
        sqlite3FreeX(*(void **)((int)&pPVar2[1].pgno + iVar3));
        *(undefined4 *)((int)&pPVar2[1].pgno + iVar3) = 0;
      }
    }
    pPager->stmtNRec = 0;
    pPager->stmtInUse = '\0';
    pPager->pStmt = (PgHdr *)0x0;
  }
  pPager->stmtAutoopen = '\0';
  return 0;
}



