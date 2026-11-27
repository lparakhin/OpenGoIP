/* FUNCTION sqlite3ExprIsConstant @ 00039fcc */

int sqlite3ExprIsConstant(Expr *p)

{
  int isConst;
  
  isConst = 1;
  walkExprTree(p,exprNodeIsConstant,&isConst);
  return isConst;
}



