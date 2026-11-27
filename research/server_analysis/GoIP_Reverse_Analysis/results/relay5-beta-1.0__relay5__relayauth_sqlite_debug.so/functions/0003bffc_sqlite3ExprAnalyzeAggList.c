/* FUNCTION sqlite3ExprAnalyzeAggList @ 0003bffc */

int sqlite3ExprAnalyzeAggList(NameContext *pNC,ExprList *pList)

{
  int iVar1;
  ExprList_item *pEVar2;
  int iVar3;
  
                    /* Unresolved local var: ExprList_item * pItem@[DW_OP_reg3(EBX)]
                       Unresolved local var: int i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int nErr@[DW_OP_reg0(EAX)] */
  if ((pList != (ExprList *)0x0) && (pEVar2 = pList->a, 0 < pList->nExpr)) {
    iVar3 = 0;
    do {
      iVar1 = sqlite3ExprAnalyzeAggregates(pNC,pEVar2->pExpr);
      iVar3 = iVar3 + 1;
      pEVar2 = pEVar2 + 1;
      if (iVar1 != 0) {
        return iVar1;
      }
    } while (iVar3 < pList->nExpr);
  }
  return 0;
}



