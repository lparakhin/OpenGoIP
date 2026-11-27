/* FUNCTION sqlite3pager_stmt_rollback @ 0807045c */

int32_t sqlite3pager_stmt_rollback(Pager *pPager)

{
  PgHdr *pPVar1;
  void *__src;
  int iVar2;
  int32_t iVar3;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)] */
  if (pPager->stmtInUse == '\0') {
    iVar3 = 0;
  }
  else {
    if (pPager->memDb == '\0') {
      iVar3 = pager_stmt_playback(pPager);
    }
    else {
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg3(EBX)] */
      for (pPVar1 = pPager->pStmt; pPVar1 != (PgHdr *)0x0; pPVar1 = pPVar1->pNextStmt) {
                    /* Unresolved local var: PgHistory * pHist@[DW_OP_reg6(ESI)] */
        iVar2 = pPager->pageSize + pPager->nExtra;
        __src = *(void **)((int)&pPVar1[1].pgno + iVar2);
        if (__src != (void *)0x0) {
          memcpy(pPVar1 + 1,__src,pPager->pageSize);
          sqlite3FreeX(*(void **)((int)&pPVar1[1].pgno + iVar2));
          *(undefined4 *)((int)&pPVar1[1].pgno + iVar2) = 0;
        }
      }
      pPager->dbSize = pPager->stmtSize;
      memoryTruncate(pPager);
      iVar3 = 0;
    }
    sqlite3pager_stmt_commit(pPager);
  }
  pPager->stmtAutoopen = '\0';
  return iVar3;
}



