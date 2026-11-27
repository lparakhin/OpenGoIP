/* FUNCTION sortableByRowid @ 000526fc */

int __regparm2 sortableByRowid(int base,ExprList *pOrderBy,int *pbRev)

{
  Expr *pEVar1;
  
                    /* Unresolved local var: Expr * p@[DW_OP_reg1(ECX)] */
  pEVar1 = pOrderBy->a->pExpr;
  if ((((pOrderBy->nExpr == 1) && (pEVar1->op == 0x96)) && (pEVar1->iTable == base)) &&
     (pEVar1->iColumn == -1)) {
    *pbRev = (uint)pOrderBy->a->sortOrder;
    return 1;
  }
  return 0;
}



