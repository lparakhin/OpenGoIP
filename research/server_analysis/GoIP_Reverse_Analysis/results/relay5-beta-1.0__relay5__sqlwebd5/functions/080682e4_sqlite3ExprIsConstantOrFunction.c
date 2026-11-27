/* FUNCTION sqlite3ExprIsConstantOrFunction @ 080682e4 */

/* WARNING: Unknown calling convention */

int32_t sqlite3ExprIsConstantOrFunction(Expr *p)

{
  int32_t isConst;
  
  isConst = 2;
  walkExprTree(p,exprNodeIsConstant,&isConst);
  return (uint)(isConst != 0);
}



