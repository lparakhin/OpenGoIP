/* FUNCTION sqlite3ExprListDelete @ 080680c8 */

void sqlite3ExprListDelete(ExprList *pList)

{
  ExprList_item *pEVar1;
  int iVar2;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: ExprList_item * pItem@[DW_OP_reg3(EBX)] */
  if (pList == (ExprList *)0x0) {
    return;
  }
  iVar2 = 0;
  pEVar1 = pList->a;
  if (0 < pList->nExpr) {
    do {
      sqlite3ExprDelete(pEVar1->pExpr);
      iVar2 = iVar2 + 1;
      sqlite3FreeX(pEVar1->zName);
      pEVar1 = pEVar1 + 1;
    } while (iVar2 < pList->nExpr);
  }
  sqlite3FreeX(pList->a);
  sqlite3FreeX(pList);
  return;
}



