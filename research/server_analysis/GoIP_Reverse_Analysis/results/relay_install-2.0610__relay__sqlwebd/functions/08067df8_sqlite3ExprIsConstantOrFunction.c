/* FUNCTION sqlite3ExprIsConstantOrFunction @ 08067df8 */

/* WARNING: Unknown calling convention */

int32_t sqlite3ExprIsConstantOrFunction(Expr *p)

{
  int32_t isConst;
  
  isConst = 2;
  walkExprTree(p,exprNodeIsConstant,&isConst);
  return (uint)(isConst != 0);
}



