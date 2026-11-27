/* FUNCTION resetAccumulator @ 080758f4 */

void resetAccumulator(Parse *pParse,AggInfo *pAggInfo)

{
  Vdbe *p;
  ExprList *pList;
  KeyInfo *zP3;
  int iVar1;
  AggInfo_func *pAVar2;
  int iVar3;
  Vdbe *v;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: AggInfo_func * pFunc@[DW_OP_reg3(EBX)] */
  p = pParse->pVdbe;
  iVar1 = pAggInfo->nFunc;
  if (iVar1 + pAggInfo->nColumn != 0) {
    if (0 < pAggInfo->nColumn) {
      iVar1 = 0;
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        sqlite3VdbeAddOp(p,0x34,*(int32_t *)((int)&pAggInfo->aCol->iMem + iVar1),0);
        iVar1 = iVar1 + 0x14;
      } while (iVar3 < pAggInfo->nColumn);
      iVar1 = pAggInfo->nFunc;
    }
    iVar3 = 0;
    pAVar2 = pAggInfo->aFunc;
    if (0 < iVar1) {
      do {
        sqlite3VdbeAddOp(p,0x34,pAVar2->iMem,0);
        if (-1 < pAVar2->iDistinct) {
                    /* Unresolved local var: Expr * pE@[DW_OP_reg0(EAX)] */
          pList = pAVar2->pExpr->pList;
          if ((pList == (ExprList *)0x0) || (pList->nExpr != 1)) {
            sqlite3ErrorMsg(pParse,"DISTINCT in aggregate must be followed by an expression");
            pAVar2->iDistinct = -1;
          }
          else {
                    /* Unresolved local var: KeyInfo * pKeyInfo@[DW_OP_reg0(EAX)] */
            zP3 = keyInfoFromExprList(pParse,pList);
            sqlite3VdbeOp3(p,0x1f,pAVar2->iDistinct,0,(char *)zP3,-9);
          }
        }
        iVar3 = iVar3 + 1;
        pAVar2 = pAVar2 + 1;
      } while (iVar3 < pAggInfo->nFunc);
    }
  }
  return;
}



