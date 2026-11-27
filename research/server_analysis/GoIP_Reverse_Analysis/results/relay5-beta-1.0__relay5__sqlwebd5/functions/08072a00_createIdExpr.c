/* FUNCTION createIdExpr @ 08072a00 */

/* WARNING: Unknown calling convention */

Expr * createIdExpr(char *zName)

{
  Expr *pEVar1;
  Token dummy;
  
  setToken(&dummy,zName);
  pEVar1 = sqlite3Expr(0x1e,(Expr *)0x0,(Expr *)0x0,&dummy);
  return pEVar1;
}



