/* FUNCTION sqlite3ExprIsConstant @ 0003a04c */

int sqlite3ExprIsConstant(Expr *p)

{
  int isConst;
  
  isConst = 1;
  walkExprTree(p,exprNodeIsConstant,&isConst);
  return isConst;
}



