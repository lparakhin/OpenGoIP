/* FUNCTION sqlite3ExprAnalyzeAggregates @ 08069b20 */

int32_t sqlite3ExprAnalyzeAggregates(NameContext *pNC,Expr *pExpr)

{
  int iVar1;
  
                    /* Unresolved local var: int32_t nErr@[DW_OP_reg6(ESI)] */
  iVar1 = pNC->pParse->nErr;
  walkExprTree(pExpr,analyzeAggregate,pNC);
  return pNC->pParse->nErr - iVar1;
}



