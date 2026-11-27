/* FUNCTION sqlite3ExprIsConstantOrFunction @ 00039ff0 */

int sqlite3ExprIsConstantOrFunction(Expr *p)

{
  int isConst;
  
  isConst = 2;
  walkExprTree(p,exprNodeIsConstant,&isConst);
  return (uint)(isConst != 0);
}



