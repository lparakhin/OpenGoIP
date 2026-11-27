/* FUNCTION updateAccumulator @ 0004743c */

void __regparm3 updateAccumulator(Parse *pParse,AggInfo *pAggInfo)

{
  Vdbe *p;
  ExprList *pList;
  CollSeq *zP3;
  AggInfo_col *pAVar1;
  ExprList_item *pEVar2;
  AggInfo_func *pAVar3;
  int iVar4;
  int addrNext;
  int nArg;
  int i;
  Vdbe *v;
  AggInfo *pAggInfo_local;
  Parse *pParse_local;
  
                    /* Unresolved local var: AggInfo_func * pF@[DW_OP_reg6(ESI)]
                       Unresolved local var: AggInfo_col * pC@[DW_OP_reg3(EBX)] */
  p = pParse->pVdbe;
  pAVar3 = pAggInfo->aFunc;
  pAggInfo->directMode = '\x01';
  i = 0;
  if (0 < pAggInfo->nFunc) {
LAB_00047481:
    do {
                    /* Unresolved local var: ExprList * pList@[DW_OP_reg3(EBX)] */
      pList = pAVar3->pExpr->pList;
      addrNext = 0;
      nArg = 0;
      if (pList != (ExprList *)0x0) {
        nArg = pList->nExpr;
        sqlite3ExprCodeExprList(pParse,pList);
      }
      if (-1 < pAVar3->iDistinct) {
        addrNext = sqlite3VdbeMakeLabel(p);
        codeDistinct(p,pAVar3->iDistinct,addrNext,1);
      }
      if (pAVar3->pFunc->needCollSeq != '\0') {
                    /* Unresolved local var: CollSeq * pColl@[DW_OP_reg0(EAX)]
                       Unresolved local var: ExprList_item * pItem@[DW_OP_reg3(EBX)]
                       Unresolved local var: int j@[DW_OP_reg7(EDI)] */
        iVar4 = 0;
        pEVar2 = pList->a;
        if (0 < nArg) {
          do {
            zP3 = sqlite3ExprCollSeq(pParse,pEVar2->pExpr);
            iVar4 = iVar4 + 1;
            pEVar2 = pEVar2 + 1;
            if (zP3 != (CollSeq *)0x0) goto LAB_000474f5;
          } while (iVar4 < nArg);
        }
        zP3 = pParse->db->pDfltColl;
LAB_000474f5:
        sqlite3VdbeOp3(p,0xd,0,0,(char *)zP3,-4);
      }
      sqlite3VdbeOp3(p,0x66,pAVar3->iMem,nArg,(char *)pAVar3->pFunc,-5);
      if (addrNext == 0) {
        i = i + 1;
        pAVar3 = pAVar3 + 1;
        if (pAggInfo->nFunc <= i) break;
        goto LAB_00047481;
      }
      sqlite3VdbeResolveLabel(p,addrNext);
      i = i + 1;
      pAVar3 = pAVar3 + 1;
    } while (i < pAggInfo->nFunc);
  }
  pAVar1 = pAggInfo->aCol;
  i = 0;
  if (0 < pAggInfo->nAccumulator) {
    do {
      sqlite3ExprCode(pParse,pAVar1->pExpr);
      sqlite3VdbeAddOp(p,0x7c,pAVar1->iMem,1);
      i = i + 1;
      pAVar1 = pAVar1 + 1;
    } while (i < pAggInfo->nAccumulator);
  }
  pAggInfo->directMode = '\0';
  return;
}



