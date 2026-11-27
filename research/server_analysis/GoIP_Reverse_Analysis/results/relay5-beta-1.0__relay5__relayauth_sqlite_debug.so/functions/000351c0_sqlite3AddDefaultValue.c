/* FUNCTION sqlite3AddDefaultValue @ 000351c0 */

void sqlite3AddDefaultValue(Parse *pParse,Expr *pExpr)

{
  Table *pTVar1;
  int iVar2;
  Column *pCVar3;
  int iVar4;
  Expr *pEVar5;
  undefined4 extraout_EDX;
  Column *pCol;
  
                    /* Unresolved local var: Table * p@[DW_OP_reg2(EDX)] */
  pTVar1 = pParse->pNewTable;
  if (pTVar1 != (Table *)0x0) {
    iVar2 = pTVar1->nCol;
    pCVar3 = pTVar1->aCol;
    iVar4 = sqlite3ExprIsConstantOrFunction(pExpr);
    if (iVar4 == 0) {
      sqlite3ErrorMsg(pParse,"default value of column [%s] is not constant",pCVar3[iVar2 + -1].zName
                      ,extraout_EDX);
    }
    else {
                    /* Unresolved local var: Expr * pCopy@[DW_OP_reg2(EDX)] */
      sqlite3ExprDelete(pCVar3[iVar2 + -1].pDflt);
      pEVar5 = sqlite3ExprDup(pExpr);
      pCVar3[iVar2 + -1].pDflt = pEVar5;
      if (pEVar5 != (Expr *)0x0) {
        sqlite3TokenCopy(&pEVar5->span,&pExpr->span);
      }
    }
  }
  sqlite3ExprDelete(pExpr);
  return;
}



