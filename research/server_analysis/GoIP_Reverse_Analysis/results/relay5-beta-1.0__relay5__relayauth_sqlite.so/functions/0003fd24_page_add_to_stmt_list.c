/* FUNCTION page_add_to_stmt_list @ 0003fd24 */

void __regparm3 page_add_to_stmt_list(PgHdr *pPg)

{
  Pager *pPVar1;
  PgHdr *pPVar2;
  
                    /* Unresolved local var: Pager * pPager@[DW_OP_reg1(ECX)] */
  pPVar1 = pPg->pPager;
  if (pPg->inStmt == '\0') {
    pPg->pPrevStmt = (PgHdr *)0x0;
    pPVar2 = (PgHdr *)0x0;
    if (pPVar1->pStmt != (PgHdr *)0x0) {
      pPVar1->pStmt->pPrevStmt = pPg;
      pPVar2 = pPVar1->pStmt;
    }
    pPg->pNextStmt = pPVar2;
    pPVar1->pStmt = pPg;
    pPg->inStmt = '\x01';
  }
  return;
}



