/* FUNCTION updateAccumulator @ 08075534 */

/* WARNING: Unknown calling convention */

void updateAccumulator(Parse *pParse,AggInfo *pAggInfo)

{
  Vdbe *p;
  ExprList *pList_00;
  CollSeq *zP3;
  AggInfo_col *pAVar1;
  ExprList_item *pEVar2;
  AggInfo_func *pAVar3;
  int iVar4;
  ExprList *pList;
  int32_t addrNext;
  int32_t nArg;
  int32_t i;
  Vdbe *v;
  
                    /* Unresolved local var: AggInfo_func * pF@[DW_OP_reg6(ESI)]
                       Unresolved local var: AggInfo_col * pC@[DW_OP_reg3(EBX)] */
  p = pParse->pVdbe;
  pAggInfo->directMode = '\x01';
  pAVar3 = pAggInfo->aFunc;
  i = 0;
  if (0 < pAggInfo->nFunc) {
    do {
      pList_00 = pAVar3->pExpr->pList;
      addrNext = 0;
      if (pList_00 == (ExprList *)0x0) {
        nArg = 0;
      }
      else {
        nArg = pList_00->nExpr;
        sqlite3ExprCodeExprList(pParse,pList_00);
      }
      if (-1 < pAVar3->iDistinct) {
        addrNext = sqlite3VdbeMakeLabel(p);
        codeDistinct(p,pAVar3->iDistinct,addrNext,1,2);
      }
      if (pAVar3->pFunc->needCollSeq != '\0') {
                    /* Unresolved local var: CollSeq * pColl@[DW_OP_reg0(EAX)]
                       Unresolved local var: ExprList_item * pItem@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t j@[DW_OP_reg7(EDI)] */
        zP3 = (CollSeq *)0x0;
        iVar4 = 0;
        pEVar2 = pList_00->a;
        if (0 < pList_00->nExpr) {
          do {
            zP3 = sqlite3ExprCollSeq(pParse,pEVar2->pExpr);
            iVar4 = iVar4 + 1;
            pEVar2 = pEVar2 + 1;
            if (zP3 != (CollSeq *)0x0) goto LAB_080755df;
          } while (iVar4 < pList_00->nExpr);
        }
        if (zP3 == (CollSeq *)0x0) {
          zP3 = pParse->db->pDfltColl;
        }
LAB_080755df:
        sqlite3VdbeOp3(p,0x71,0,0,(char *)zP3,-4);
      }
      sqlite3VdbeOp3(p,0x28,pAVar3->iMem,nArg,(char *)pAVar3->pFunc,-5);
      if (addrNext != 0) {
        sqlite3VdbeResolveLabel(p,addrNext);
      }
      i = i + 1;
      pAVar3 = pAVar3 + 1;
    } while (i < pAggInfo->nFunc);
  }
  i = 0;
  pAVar1 = pAggInfo->aCol;
  if (0 < pAggInfo->nAccumulator) {
    do {
      sqlite3ExprCode(pParse,pAVar1->pExpr);
      sqlite3VdbeAddOp(p,0x6b,pAVar1->iMem,1);
      i = i + 1;
      pAVar1 = pAVar1 + 1;
    } while (i < pAggInfo->nAccumulator);
  }
  pAggInfo->directMode = '\0';
  return;
}



