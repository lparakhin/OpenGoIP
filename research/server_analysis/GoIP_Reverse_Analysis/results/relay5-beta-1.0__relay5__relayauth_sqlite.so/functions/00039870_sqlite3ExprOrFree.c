/* FUNCTION sqlite3ExprOrFree @ 00039870 */

Expr * sqlite3ExprOrFree(int op,Expr *pLeft,Expr *pRight,Token *pToken)

{
  Expr *pEVar1;
  
                    /* Unresolved local var: Expr * pNew@[DW_OP_reg3(EBX)] */
  pEVar1 = sqlite3Expr(op,pLeft,pRight,pToken);
  if (pEVar1 == (Expr *)0x0) {
    sqlite3ExprDelete(pLeft);
    sqlite3ExprDelete(pRight);
  }
  return pEVar1;
}



