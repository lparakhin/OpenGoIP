/* FUNCTION sqlite3CreateIdExpr @ 0004504c */

Expr * sqlite3CreateIdExpr(char *zName)

{
  Expr *pEVar1;
  Token dummy;
  
  setToken(&dummy,zName);
  pEVar1 = sqlite3Expr(0x17,(Expr *)0x0,(Expr *)0x0,&dummy);
  return pEVar1;
}



