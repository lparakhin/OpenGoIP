/* FUNCTION sqlitePersistTriggerStep @ 0004a9c8 */

void __regparm3 sqlitePersistTriggerStep(TriggerStep *p)

{
  undefined1 *puVar1;
  uchar *puVar2;
  Select *pSVar3;
  Expr *pEVar4;
  ExprList *pEVar5;
  IdList *pIVar6;
  
  puVar2 = (p->target).z;
  if (puVar2 == (uchar *)0x0) {
    pSVar3 = p->pSelect;
    if (pSVar3 == (Select *)0x0) goto LAB_0004a9dd;
LAB_0004aa20:
                    /* Unresolved local var: Select * pNew@[DW_OP_reg3(EBX)] */
    pSVar3 = sqlite3SelectDup(pSVar3);
    sqlite3SelectDelete(p->pSelect);
    pEVar4 = p->pWhere;
    p->pSelect = pSVar3;
    if (pEVar4 != (Expr *)0x0) goto LAB_0004aa44;
LAB_0004a9e4:
    pEVar5 = p->pExprList;
    if (pEVar5 != (ExprList *)0x0) goto LAB_0004aa68;
  }
  else {
    puVar2 = (uchar *)sqlite3StrNDup((char *)puVar2,(p->target).n);
    (p->target).z = puVar2;
    pSVar3 = p->pSelect;
    (p->target).dyn = 1;
    if (pSVar3 != (Select *)0x0) goto LAB_0004aa20;
LAB_0004a9dd:
    pEVar4 = p->pWhere;
    if (pEVar4 == (Expr *)0x0) goto LAB_0004a9e4;
LAB_0004aa44:
                    /* Unresolved local var: Expr * pNew@[DW_OP_reg3(EBX)] */
    pEVar4 = sqlite3ExprDup(pEVar4);
    sqlite3ExprDelete(p->pWhere);
    pEVar5 = p->pExprList;
    p->pWhere = pEVar4;
    if (pEVar5 != (ExprList *)0x0) {
LAB_0004aa68:
                    /* Unresolved local var: ExprList * pNew@[DW_OP_reg3(EBX)] */
      pEVar5 = sqlite3ExprListDup(pEVar5);
      sqlite3ExprListDelete(p->pExprList);
      pIVar6 = p->pIdList;
      p->pExprList = pEVar5;
      if (pIVar6 == (IdList *)0x0) {
        return;
      }
      goto LAB_0004aa90;
    }
  }
  pIVar6 = p->pIdList;
  if (pIVar6 == (IdList *)0x0) {
    return;
  }
LAB_0004aa90:
                    /* Unresolved local var: IdList * pNew@[DW_OP_reg3(EBX)] */
  pIVar6 = sqlite3IdListDup(pIVar6);
  sqlite3IdListDelete(p->pIdList);
  p->pIdList = pIVar6;
  return;
}



