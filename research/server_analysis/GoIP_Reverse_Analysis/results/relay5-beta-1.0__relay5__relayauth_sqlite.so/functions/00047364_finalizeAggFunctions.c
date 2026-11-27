/* FUNCTION finalizeAggFunctions @ 00047364 */

void __regparm3 finalizeAggFunctions(Parse *pParse,AggInfo *pAggInfo)

{
  Vdbe *p;
  ExprList *pEVar1;
  int p2;
  AggInfo_func *pAVar2;
  int iVar3;
  Vdbe *v;
  
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)]
                       Unresolved local var: AggInfo_func * pF@[DW_OP_reg3(EBX)] */
  p = pParse->pVdbe;
  pAVar2 = pAggInfo->aFunc;
  if (0 < pAggInfo->nFunc) {
    iVar3 = 0;
    do {
                    /* Unresolved local var: ExprList * pList@[DW_OP_reg0(EAX)] */
      pEVar1 = pAVar2->pExpr->pList;
      p2 = 0;
      if (pEVar1 != (ExprList *)0x0) {
        p2 = pEVar1->nExpr;
      }
      iVar3 = iVar3 + 1;
      sqlite3VdbeOp3(p,0x5d,pAVar2->iMem,p2,(char *)pAVar2->pFunc,-5);
      pAVar2 = pAVar2 + 1;
    } while (iVar3 < pAggInfo->nFunc);
  }
  return;
}



