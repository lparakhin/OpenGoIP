/* FUNCTION whereClauseClear @ 00051914 */

void __regparm3 whereClauseClear(WhereClause *pWC)

{
  WhereTerm *p;
  int iVar1;
  
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)]
                       Unresolved local var: WhereTerm * a@[DW_OP_reg3(EBX)] */
  p = pWC->a;
  iVar1 = pWC->nTerm + -1;
  if (-1 < iVar1) {
    do {
      while ((p->flags & 1) == 0) {
        p = p + 1;
        iVar1 = iVar1 + -1;
        if (iVar1 < 0) goto LAB_0005194c;
      }
      sqlite3ExprDelete(p->pExpr);
      p = p + 1;
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
LAB_0005194c:
    p = pWC->a;
  }
  if (p != pWC->aStatic) {
    sqlite3FreeX(p);
  }
  return;
}



