/* FUNCTION sqlite3ExprIsConstant @ 080682c0 */

/* WARNING: Unknown calling convention */

int32_t sqlite3ExprIsConstant(Expr *p)

{
  int32_t isConst;
  
  isConst = 1;
  walkExprTree(p,exprNodeIsConstant,&isConst);
  return isConst;
}



