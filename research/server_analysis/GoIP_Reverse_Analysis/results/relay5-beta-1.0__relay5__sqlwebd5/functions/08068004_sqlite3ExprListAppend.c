/* FUNCTION sqlite3ExprListAppend @ 08068004 */

ExprList * sqlite3ExprListAppend(ExprList *pList,Expr *pExpr,Token *pName)

{
  int iVar1;
  char *pcVar2;
  ExprList_item *pEVar3;
  
  if ((pList == (ExprList *)0x0) && (pList = sqlite3Malloc(0x10), pList == (ExprList *)0x0)) {
LAB_08068099:
    sqlite3ExprDelete(pExpr);
    sqlite3ExprListDelete(pList);
    pList = (ExprList *)0x0;
  }
  else {
    if (pList->nAlloc <= pList->nExpr) {
                    /* Unresolved local var: ExprList_item * a@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t n@[DW_OP_reg3(EBX)] */
      iVar1 = pList->nAlloc * 2 + 4;
      pEVar3 = sqlite3Realloc(pList->a,iVar1 * 0xc);
      if (pEVar3 == (ExprList_item *)0x0) goto LAB_08068099;
      pList->a = pEVar3;
      pList->nAlloc = iVar1;
    }
    if ((pExpr != (Expr *)0x0) || (pName != (Token *)0x0)) {
                    /* Unresolved local var: ExprList_item * pItem@[DW_OP_reg3(EBX)] */
      pEVar3 = pList->a + pList->nExpr;
      pList->nExpr = pList->nExpr + 1;
                    /* Unresolved local var: void * __s@[???]
                       Unresolved local var: anon_union_4_3_97b55c25 * __u@[???]
                       Unresolved local var: __uint8_t __c@[???] */
      pEVar3->pExpr = (Expr *)0x0;
      pEVar3->zName = (char *)0x0;
      pEVar3->sortOrder = '\0';
      pEVar3->isAgg = '\0';
      pEVar3->done = '\0';
      pEVar3->field_0xb = 0;
      pcVar2 = sqlite3NameFromToken(pName);
      pEVar3->zName = pcVar2;
      pEVar3->pExpr = pExpr;
    }
  }
  return pList;
}



