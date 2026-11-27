/* FUNCTION sqlite3ExprAnd @ 00039838 */

Expr * sqlite3ExprAnd(Expr *pLeft,Expr *pRight)

{
  Expr *pEVar1;
  
  pEVar1 = pRight;
  if ((pLeft != (Expr *)0x0) && (pEVar1 = pLeft, pRight != (Expr *)0x0)) {
    pEVar1 = sqlite3Expr(0x3e,pLeft,pRight,(Token *)0x0);
  }
  return pEVar1;
}



