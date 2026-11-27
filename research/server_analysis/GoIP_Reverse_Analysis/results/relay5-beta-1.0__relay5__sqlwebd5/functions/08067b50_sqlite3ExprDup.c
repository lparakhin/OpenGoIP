/* FUNCTION sqlite3ExprDup @ 08067b50 */

/* WARNING: Unknown calling convention */

Expr * sqlite3ExprDup(Expr *p)

{
  undefined1 *puVar1;
  char cVar2;
  u8 uVar3;
  u8 uVar4;
  Expr *pEVar5;
  Expr *pEVar6;
  ExprList *pEVar7;
  Select *pSVar8;
  uchar *puVar9;
  int iVar10;
  Expr *pEVar11;
  
                    /* Unresolved local var: Expr * pNew@[DW_OP_reg3(EBX)] */
  pEVar6 = (Expr *)0x0;
  if (p != (Expr *)0x0) {
    pEVar5 = sqlite3MallocRaw(0x40);
    pEVar6 = (Expr *)0x0;
    if (pEVar5 != (Expr *)0x0) {
      pEVar6 = p;
      pEVar11 = pEVar5;
      for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
        cVar2 = pEVar6->affinity;
        uVar3 = pEVar6->iDb;
        uVar4 = pEVar6->flags;
        pEVar11->op = pEVar6->op;
        pEVar11->affinity = cVar2;
        pEVar11->iDb = uVar3;
        pEVar11->flags = uVar4;
        pEVar6 = (Expr *)&pEVar6->pColl;
        pEVar11 = (Expr *)&pEVar11->pColl;
      }
      puVar9 = (p->token).z;
      if (puVar9 != (uchar *)0x0) {
        puVar9 = (uchar *)sqlite3StrNDup((char *)puVar9,(p->token).n);
        (pEVar5->token).z = puVar9;
        (pEVar5->token).dyn = 1;
      }
      (pEVar5->span).z = (uchar *)0x0;
      pEVar6 = sqlite3ExprDup(p->pLeft);
      pEVar5->pLeft = pEVar6;
      pEVar6 = sqlite3ExprDup(p->pRight);
      pEVar5->pRight = pEVar6;
      pEVar7 = sqlite3ExprListDup(p->pList);
      pEVar5->pList = pEVar7;
      pSVar8 = sqlite3SelectDup(p->pSelect);
      pEVar5->pSelect = pSVar8;
      pEVar5->pTab = p->pTab;
      pEVar6 = pEVar5;
    }
  }
  return pEVar6;
}



