/* FUNCTION page_remove_from_stmt_list @ 0806da0c */

void page_remove_from_stmt_list(PgHdr *pPg)

{
  if (pPg->inStmt != '\0') {
    if (pPg->pPrevStmt == (PgHdr *)0x0) {
      pPg->pPager->pStmt = pPg->pNextStmt;
    }
    else {
      pPg->pPrevStmt->pNextStmt = pPg->pNextStmt;
    }
    if (pPg->pNextStmt != (PgHdr *)0x0) {
      pPg->pNextStmt->pPrevStmt = pPg->pPrevStmt;
    }
    pPg->pNextStmt = (PgHdr *)0x0;
    pPg->pPrevStmt = (PgHdr *)0x0;
    pPg->inStmt = '\0';
  }
  return;
}



