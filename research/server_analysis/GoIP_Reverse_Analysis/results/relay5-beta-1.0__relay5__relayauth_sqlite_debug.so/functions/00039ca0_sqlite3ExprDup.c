/* FUNCTION sqlite3ExprDup @ 00039ca0 */

Expr * sqlite3ExprDup(Expr *p)

{
  undefined1 *puVar1;
  Expr *__dest;
  Expr *pEVar2;
  ExprList *pEVar3;
  Select *pSVar4;
  uchar *puVar5;
  
                    /* Unresolved local var: Expr * pNew@[DW_OP_reg3(EBX)] */
  pEVar2 = (Expr *)0x0;
  if (p != (Expr *)0x0) {
    __dest = sqlite3MallocRaw(0x44,1);
    pEVar2 = (Expr *)0x0;
    if (__dest != (Expr *)0x0) {
      memcpy(__dest,p,0x44);
      puVar5 = (p->token).z;
      if (puVar5 != (uchar *)0x0) {
        puVar5 = (uchar *)sqlite3StrNDup((char *)puVar5,(p->token).n);
        (__dest->token).dyn = 1;
        (__dest->token).z = puVar5;
      }
      (__dest->span).z = (uchar *)0x0;
      pEVar2 = sqlite3ExprDup(p->pLeft);
      __dest->pLeft = pEVar2;
      pEVar2 = sqlite3ExprDup(p->pRight);
      __dest->pRight = pEVar2;
      pEVar3 = sqlite3ExprListDup(p->pList);
      __dest->pList = pEVar3;
      pSVar4 = sqlite3SelectDup(p->pSelect);
      __dest->pSelect = pSVar4;
      __dest->pTab = p->pTab;
      pEVar2 = __dest;
    }
  }
  return pEVar2;
}



