/* FUNCTION sqlite3ExprCodeExprList @ 0003b454 */

int sqlite3ExprCodeExprList(Parse *pParse,ExprList *pList)

{
  int iVar1;
  int iVar2;
  ExprList_item *pEVar3;
  
                    /* Unresolved local var: ExprList_item * pItem@[DW_OP_reg6(ESI)]
                       Unresolved local var: int i@[DW_OP_reg3(EBX)]
                       Unresolved local var: int n@[DW_OP_reg7(EDI)] */
  iVar1 = 0;
  if (pList != (ExprList *)0x0) {
    pEVar3 = pList->a;
    iVar1 = pList->nExpr;
    for (iVar2 = iVar1; 0 < iVar2; iVar2 = iVar2 + -1) {
      sqlite3ExprCode(pParse,pEVar3->pExpr);
      pEVar3 = pEVar3 + 1;
    }
  }
  return iVar1;
}



