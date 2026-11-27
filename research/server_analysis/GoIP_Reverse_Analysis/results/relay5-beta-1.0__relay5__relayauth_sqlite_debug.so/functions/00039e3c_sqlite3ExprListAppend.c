/* FUNCTION sqlite3ExprListAppend @ 00039e3c */

ExprList * sqlite3ExprListAppend(ExprList *pList,Expr *pExpr,Token *pName)

{
  char *pcVar1;
  ExprList_item *pEVar2;
  int iVar3;
  ExprList_item *pEVar4;
  ExprList_item *pItem;
  
  if ((pList == (ExprList *)0x0) && (pList = sqlite3Malloc(0x10,1), pList == (ExprList *)0x0)) {
LAB_00039ee2:
    sqlite3ExprDelete(pExpr);
    sqlite3ExprListDelete(pList);
    pList = (ExprList *)0x0;
  }
  else {
    if (pList->nAlloc <= pList->nExpr) {
                    /* Unresolved local var: ExprList_item * a@[DW_OP_reg0(EAX)]
                       Unresolved local var: int n@[DW_OP_reg7(EDI)] */
      iVar3 = pList->nAlloc * 2 + 4;
      pEVar2 = sqlite3Realloc(pList->a,iVar3 * 0xc);
      if (pEVar2 == (ExprList_item *)0x0) goto LAB_00039ee2;
      pList->a = pEVar2;
      pList->nAlloc = iVar3;
    }
    if ((pExpr != (Expr *)0x0) || (pName != (Token *)0x0)) {
      pEVar2 = pList->a + pList->nExpr;
      pList->nExpr = pList->nExpr + 1;
      pEVar4 = pEVar2;
      for (iVar3 = 3; iVar3 != 0; iVar3 = iVar3 + -1) {
        pEVar4->pExpr = (Expr *)0x0;
        pEVar4 = (ExprList_item *)&pEVar4->zName;
      }
      pcVar1 = sqlite3NameFromToken(pName);
      pEVar2->zName = pcVar1;
      pEVar2->pExpr = pExpr;
    }
  }
  return pList;
}



