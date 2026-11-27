/* FUNCTION sqlite3AddDefaultValue @ 08063a04 */

void sqlite3AddDefaultValue(Parse *pParse,Expr *pExpr)

{
  Table *pTVar1;
  int iVar2;
  Column *pCVar3;
  int32_t iVar4;
  Expr *pEVar5;
  Column *pCol;
  
                    /* Unresolved local var: Table * p@[DW_OP_reg2(EDX)] */
  pTVar1 = pParse->pNewTable;
  if (pTVar1 != (Table *)0x0) {
    iVar2 = pTVar1->nCol;
    pCVar3 = pTVar1->aCol;
    iVar4 = sqlite3ExprIsConstantOrFunction(pExpr);
    if (iVar4 == 0) {
      sqlite3ErrorMsg(pParse,"default value of column [%s] is not constant",pCVar3[iVar2 + -1].zName
                      ,0);
    }
    else {
      sqlite3ExprDelete(pCVar3[iVar2 + -1].pDflt);
      pEVar5 = sqlite3ExprDup(pExpr);
      pCVar3[iVar2 + -1].pDflt = pEVar5;
    }
  }
  sqlite3ExprDelete(pExpr);
  return;
}



