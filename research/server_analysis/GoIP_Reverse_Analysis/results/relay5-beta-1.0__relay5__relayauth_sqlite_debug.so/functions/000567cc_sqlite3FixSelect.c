/* FUNCTION sqlite3FixSelect @ 000567cc */

int sqlite3FixSelect(DbFixer *pFix,Select *pSelect)

{
  int iVar1;
  
  while( true ) {
    if (pSelect == (Select *)0x0) {
      return 0;
    }
    iVar1 = sqlite3FixExprList(pFix,pSelect->pEList);
    if ((((iVar1 != 0) || (iVar1 = sqlite3FixSrcList(pFix,pSelect->pSrc), iVar1 != 0)) ||
        (iVar1 = sqlite3FixExpr(pFix,pSelect->pWhere), iVar1 != 0)) ||
       (iVar1 = sqlite3FixExpr(pFix,pSelect->pHaving), iVar1 != 0)) break;
    pSelect = pSelect->pPrior;
  }
  return 1;
}



