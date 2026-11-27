/* FUNCTION sortableByRowid @ 0807e2ec */

int32_t sortableByRowid(int32_t base,ExprList *pOrderBy,int32_t *pbRev)

{
  Expr *pEVar1;
  int32_t iVar2;
  
                    /* Unresolved local var: Expr * p@[DW_OP_reg2(EDX)] */
  pEVar1 = pOrderBy->a->pExpr;
  if ((((pOrderBy->nExpr == 1) && (pEVar1->op == '\a')) && (pEVar1->iTable == base)) &&
     (pEVar1->iColumn == -1)) {
    *pbRev = (uint)pOrderBy->a->sortOrder;
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}



