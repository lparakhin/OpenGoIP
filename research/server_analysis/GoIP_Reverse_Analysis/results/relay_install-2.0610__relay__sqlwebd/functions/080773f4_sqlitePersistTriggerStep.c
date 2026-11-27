/* FUNCTION sqlitePersistTriggerStep @ 080773f4 */

void sqlitePersistTriggerStep(TriggerStep *p)

{
  undefined1 *puVar1;
  IdList *pIVar2;
  ExprList *pEVar3;
  Expr *pEVar4;
  Select *pSVar5;
  uchar *puVar6;
  
  puVar6 = (p->target).z;
  if (puVar6 != (uchar *)0x0) {
    puVar6 = (uchar *)sqlite3StrNDup((char *)puVar6,(p->target).n);
    (p->target).z = puVar6;
    (p->target).dyn = 1;
  }
  if (p->pSelect != (Select *)0x0) {
                    /* Unresolved local var: Select * pNew@[DW_OP_reg3(EBX)] */
    pSVar5 = sqlite3SelectDup(p->pSelect);
    sqlite3SelectDelete(p->pSelect);
    p->pSelect = pSVar5;
  }
  if (p->pWhere != (Expr *)0x0) {
                    /* Unresolved local var: Expr * pNew@[DW_OP_reg3(EBX)] */
    pEVar4 = sqlite3ExprDup(p->pWhere);
    sqlite3ExprDelete(p->pWhere);
    p->pWhere = pEVar4;
  }
  if (p->pExprList != (ExprList *)0x0) {
                    /* Unresolved local var: ExprList * pNew@[DW_OP_reg3(EBX)] */
    pEVar3 = sqlite3ExprListDup(p->pExprList);
    sqlite3ExprListDelete(p->pExprList);
    p->pExprList = pEVar3;
  }
  if (p->pIdList != (IdList *)0x0) {
                    /* Unresolved local var: IdList * pNew@[DW_OP_reg3(EBX)] */
    pIVar2 = sqlite3IdListDup(p->pIdList);
    sqlite3IdListDelete(p->pIdList);
    p->pIdList = pIVar2;
  }
  return;
}



