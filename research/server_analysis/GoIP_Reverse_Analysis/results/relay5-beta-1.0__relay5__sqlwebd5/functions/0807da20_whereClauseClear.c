/* FUNCTION whereClauseClear @ 0807da20 */

void whereClauseClear(WhereClause *pWC)

{
  WhereTerm *p;
  int iVar1;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)]
                       Unresolved local var: WhereTerm * a@[DW_OP_reg6(ESI)] */
  p = pWC->a;
  iVar1 = pWC->nTerm + -1;
  if (-1 < iVar1) {
    do {
      if ((p->flags & 1) != 0) {
        sqlite3ExprDelete(p->pExpr);
      }
      p = p + 1;
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
    p = pWC->a;
  }
  if (p == pWC->aStatic) {
    return;
  }
  sqlite3FreeX(p);
  return;
}



