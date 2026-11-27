/* FUNCTION sqlite3ExprAnalyzeAggregates @ 0003bfd0 */

int sqlite3ExprAnalyzeAggregates(NameContext *pNC,Expr *pExpr)

{
  int iVar1;
  
                    /* Unresolved local var: int nErr@[DW_OP_reg6(ESI)] */
  iVar1 = pNC->pParse->nErr;
  walkExprTree(pExpr,analyzeAggregate,pNC);
  return pNC->pParse->nErr - iVar1;
}



