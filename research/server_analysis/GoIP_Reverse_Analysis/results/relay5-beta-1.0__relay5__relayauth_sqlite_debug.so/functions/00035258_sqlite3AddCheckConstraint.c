/* FUNCTION sqlite3AddCheckConstraint @ 00035258 */

void sqlite3AddCheckConstraint(Parse *pParse,Expr *pCheckExpr)

{
  Table *pTVar1;
  Expr *pEVar2;
  
                    /* Unresolved local var: Table * pTab@[DW_OP_reg3(EBX)] */
  pTVar1 = pParse->pNewTable;
  if ((pTVar1 == (Table *)0x0) || (pParse->declareVtab != '\0')) {
    sqlite3ExprDelete(pCheckExpr);
    return;
  }
  pEVar2 = sqlite3ExprDup(pCheckExpr);
  pEVar2 = sqlite3ExprAnd(pTVar1->pCheck,pEVar2);
  pTVar1->pCheck = pEVar2;
  sqlite3ExprDelete(pCheckExpr);
  return;
}



