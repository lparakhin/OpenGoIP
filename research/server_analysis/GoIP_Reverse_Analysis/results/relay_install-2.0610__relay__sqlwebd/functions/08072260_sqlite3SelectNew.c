/* FUNCTION sqlite3SelectNew @ 08072260 */

Select * sqlite3SelectNew(ExprList *pEList,SrcList *pSrc,Expr *pWhere,ExprList *pGroupBy,
                         Expr *pHaving,ExprList *pOrderBy,int32_t isDistinct,Expr *pLimit,
                         Expr *pOffset)

{
  Select *pSVar1;
  Expr *pExpr;
  Token *pName;
  
                    /* Unresolved local var: Select * pNew@[DW_OP_reg3(EBX)] */
  pSVar1 = sqlite3Malloc(0x44);
  if (pSVar1 == (Select *)0x0) {
    sqlite3ExprListDelete(pEList);
    sqlite3SrcListDelete(pSrc);
    sqlite3ExprDelete(pWhere);
    sqlite3ExprListDelete(pGroupBy);
    sqlite3ExprDelete(pHaving);
    sqlite3ExprListDelete(pOrderBy);
    sqlite3ExprDelete(pLimit);
    sqlite3ExprDelete(pOffset);
  }
  else {
    if (pEList == (ExprList *)0x0) {
      pName = (Token *)0x0;
      pExpr = sqlite3Expr(0x73,(Expr *)0x0,(Expr *)0x0,(Token *)0x0);
      pEList = sqlite3ExprListAppend((ExprList *)0x0,pExpr,pName);
    }
    pSVar1->pWhere = pWhere;
    pSVar1->pGroupBy = pGroupBy;
    pSVar1->pHaving = pHaving;
    pSVar1->pOrderBy = pOrderBy;
    pSVar1->isDistinct = (u8)isDistinct;
    pSVar1->op = 'v';
    pSVar1->pLimit = pLimit;
    pSVar1->pEList = pEList;
    pSVar1->pSrc = pSrc;
    pSVar1->pOffset = pOffset;
    pSVar1->iLimit = -1;
    pSVar1->iOffset = -1;
    pSVar1->addrOpenVirt[0] = -1;
    pSVar1->addrOpenVirt[1] = -1;
    pSVar1->addrOpenVirt[2] = -1;
  }
  return pSVar1;
}



