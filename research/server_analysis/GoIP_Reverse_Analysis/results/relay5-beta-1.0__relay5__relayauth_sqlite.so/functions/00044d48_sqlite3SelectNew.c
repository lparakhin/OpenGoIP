/* FUNCTION sqlite3SelectNew @ 00044d48 */

Select * sqlite3SelectNew(ExprList *pEList,SrcList *pSrc,Expr *pWhere,ExprList *pGroupBy,
                         Expr *pHaving,ExprList *pOrderBy,int isDistinct,Expr *pLimit,Expr *pOffset)

{
  Select *p;
  Expr *pExpr;
  Token *pName;
  Select standin;
  
                    /* Unresolved local var: Select * pNew@[DW_OP_reg3(EBX)] */
  p = sqlite3Malloc(0x44,1);
  if (p == (Select *)0x0) {
    memset(&standin,0,0x44);
    p = &standin;
  }
  if (pEList == (ExprList *)0x0) {
    pName = (Token *)0x0;
    pExpr = sqlite3Expr(0x6c,(Expr *)0x0,(Expr *)0x0,(Token *)0x0);
    pEList = sqlite3ExprListAppend((ExprList *)0x0,pExpr,pName);
  }
  p->pSrc = pSrc;
  p->pWhere = pWhere;
  p->pGroupBy = pGroupBy;
  p->pHaving = pHaving;
  p->pOrderBy = pOrderBy;
  p->isDistinct = (u8)isDistinct;
  p->op = 'o';
  p->pLimit = pLimit;
  p->pEList = pEList;
  p->pOffset = pOffset;
  p->iLimit = -1;
  p->iOffset = -1;
  p->addrOpenEphm[0] = -1;
  p->addrOpenEphm[1] = -1;
  p->addrOpenEphm[2] = -1;
  if (&standin == p) {
    clearSelect(p);
    p = (Select *)0x0;
  }
  return p;
}



