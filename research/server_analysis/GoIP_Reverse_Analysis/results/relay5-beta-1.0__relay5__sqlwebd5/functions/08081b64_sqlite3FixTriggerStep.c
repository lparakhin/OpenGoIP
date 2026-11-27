/* FUNCTION sqlite3FixTriggerStep @ 08081b64 */

int32_t sqlite3FixTriggerStep(DbFixer *pFix,TriggerStep *pStep)

{
  int32_t iVar1;
  
  while( true ) {
    if (pStep == (TriggerStep *)0x0) {
      return 0;
    }
    iVar1 = sqlite3FixSelect(pFix,pStep->pSelect);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = sqlite3FixExpr(pFix,pStep->pWhere);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = sqlite3FixExprList(pFix,pStep->pExprList);
    if (iVar1 != 0) break;
    pStep = pStep->pNext;
  }
  return 1;
}



