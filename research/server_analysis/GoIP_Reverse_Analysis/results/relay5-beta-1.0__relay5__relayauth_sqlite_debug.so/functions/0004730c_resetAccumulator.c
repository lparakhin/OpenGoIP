/* FUNCTION resetAccumulator @ 0004730c */

void __regparm3 resetAccumulator(Parse *pParse,AggInfo *pAggInfo)

{
  Vdbe *p;
  ExprList *pList;
  int iVar1;
  KeyInfo *zP3;
  int iVar2;
  AggInfo_func *pAVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  Vdbe *v;
  Parse *pParse_local;
  
                    /* Unresolved local var: int i@[DW_OP_reg7(EDI)]
                       Unresolved local var: AggInfo_func * pFunc@[DW_OP_reg3(EBX)] */
  p = pParse->pVdbe;
  iVar2 = pAggInfo->nFunc;
  if (iVar2 + pAggInfo->nColumn != 0) {
    iVar4 = 0;
    if (0 < pAggInfo->nColumn) {
      iVar2 = 0;
      do {
        iVar4 = iVar4 + 1;
        sqlite3VdbeAddOp(p,0x85,*(int *)((int)&pAggInfo->aCol->iMem + iVar2),0);
        iVar2 = iVar2 + 0x14;
      } while (iVar4 < pAggInfo->nColumn);
      iVar2 = pAggInfo->nFunc;
    }
    iVar4 = 0;
    pAVar3 = pAggInfo->aFunc;
    bVar6 = false;
    bVar5 = iVar2 == 0;
    while (!bVar5 && bVar6 == iVar2 < 0) {
      sqlite3VdbeAddOp(p,0x85,pAVar3->iMem,0);
      if (-1 < pAVar3->iDistinct) {
                    /* Unresolved local var: Expr * pE@[DW_OP_reg0(EAX)] */
        pList = pAVar3->pExpr->pList;
        if ((pList == (ExprList *)0x0) || (pList->nExpr != 1)) {
          sqlite3ErrorMsg(pParse,"DISTINCT in aggregate must be followed by an expression");
          pAVar3->iDistinct = -1;
        }
        else {
                    /* Unresolved local var: KeyInfo * pKeyInfo@[DW_OP_reg0(EAX)] */
          zP3 = keyInfoFromExprList(pParse,pList);
          sqlite3VdbeOp3(p,0x79,pAVar3->iDistinct,0,(char *)zP3,-9);
        }
      }
      iVar4 = iVar4 + 1;
      pAVar3 = pAVar3 + 1;
      iVar1 = pAggInfo->nFunc;
      bVar6 = SBORROW4(iVar1,iVar4);
      iVar2 = iVar1 - iVar4;
      bVar5 = iVar1 == iVar4;
    }
  }
  return;
}



