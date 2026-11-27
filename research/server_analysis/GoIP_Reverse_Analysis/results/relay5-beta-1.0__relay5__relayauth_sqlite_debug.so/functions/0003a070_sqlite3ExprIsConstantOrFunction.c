/* FUNCTION sqlite3ExprIsConstantOrFunction @ 0003a070 */

int sqlite3ExprIsConstantOrFunction(Expr *p)

{
  int isConst;
  
  isConst = 2;
  walkExprTree(p,exprNodeIsConstant,&isConst);
  return (uint)(isConst != 0);
}



