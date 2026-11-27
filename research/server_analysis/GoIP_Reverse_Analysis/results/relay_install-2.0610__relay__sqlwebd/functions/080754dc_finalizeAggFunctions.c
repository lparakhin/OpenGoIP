/* FUNCTION finalizeAggFunctions @ 080754dc */

void finalizeAggFunctions(Parse *pParse,AggInfo *pAggInfo)

{
  Vdbe *p;
  ExprList *pEVar1;
  int32_t p2;
  AggInfo_func *pAVar2;
  int iVar3;
  Vdbe *v;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: AggInfo_func * pF@[DW_OP_reg3(EBX)] */
  iVar3 = 0;
  p = pParse->pVdbe;
  pAVar2 = pAggInfo->aFunc;
  if (0 < pAggInfo->nFunc) {
    do {
                    /* Unresolved local var: ExprList * pList@[DW_OP_reg0(EAX)] */
      pEVar1 = pAVar2->pExpr->pList;
      p2 = 0;
      if (pEVar1 != (ExprList *)0x0) {
        p2 = pEVar1->nExpr;
      }
      iVar3 = iVar3 + 1;
      sqlite3VdbeOp3(p,0x3a,pAVar2->iMem,p2,(char *)pAVar2->pFunc,-5);
      pAVar2 = pAVar2 + 1;
    } while (iVar3 < pAggInfo->nFunc);
  }
  return;
}



