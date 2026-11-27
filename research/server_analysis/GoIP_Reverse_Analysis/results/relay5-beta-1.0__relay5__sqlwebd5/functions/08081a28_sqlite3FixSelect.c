/* FUNCTION sqlite3FixSelect @ 08081a28 */

int32_t sqlite3FixSelect(DbFixer *pFix,Select *pSelect)

{
  int32_t iVar1;
  
  while( true ) {
    if (pSelect == (Select *)0x0) {
      return 0;
    }
    iVar1 = sqlite3FixExprList(pFix,pSelect->pEList);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = sqlite3FixSrcList(pFix,pSelect->pSrc);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = sqlite3FixExpr(pFix,pSelect->pWhere);
    if (iVar1 != 0) break;
    iVar1 = sqlite3FixExpr(pFix,pSelect->pHaving);
    if (iVar1 != 0) {
      return 1;
    }
    pSelect = pSelect->pPrior;
  }
  return 1;
}



