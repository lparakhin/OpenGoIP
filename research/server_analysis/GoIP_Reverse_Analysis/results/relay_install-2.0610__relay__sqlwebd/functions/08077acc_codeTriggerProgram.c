/* FUNCTION codeTriggerProgram @ 08077acc */

/* WARNING: Unknown calling convention */

int32_t codeTriggerProgram(Parse *pParse,TriggerStep *pStepList,int32_t orconfin)

{
  Vdbe *p;
  int iVar1;
  SrcList *pSVar2;
  Expr *pEVar3;
  Select *pSVar4;
  IdList *pColumn;
  ExprList *pEVar5;
  int32_t onError;
  Vdbe *v;
  
                    /* Unresolved local var: TriggerStep * pTriggerStep@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t orconf@[DW_OP_reg7(EDI)] */
  p = pParse->pVdbe;
  sqlite3VdbeAddOp(p,0x73,0,0);
  do {
    if (pStepList == (TriggerStep *)0x0) {
      sqlite3VdbeAddOp(p,1,0,0);
      return 0;
    }
    onError = orconfin;
    if (orconfin == 99) {
      onError = pStepList->orconf;
    }
    pParse->trigStack->orconf = onError;
    iVar1 = pStepList->op;
    if (iVar1 == 0x6c) {
                    /* Unresolved local var: SrcList * pSrc@[DW_OP_reg3(EBX)] */
      pSVar2 = targetSrcList(pParse,pStepList);
      sqlite3VdbeAddOp(p,0x26,0,0);
      pEVar3 = sqlite3ExprDup(pStepList->pWhere);
      pEVar5 = sqlite3ExprListDup(pStepList->pExprList);
      sqlite3Update(pParse,pSVar2,pEVar5,pEVar3,onError);
LAB_08077c21:
      sqlite3VdbeAddOp(p,0x26,1,0);
    }
    else if (iVar1 < 0x6d) {
      if (iVar1 == 0x6b) {
                    /* Unresolved local var: SrcList * pSrc@[DW_OP_reg3(EBX)] */
        sqlite3VdbeAddOp(p,0x26,0,0);
        pSVar2 = targetSrcList(pParse,pStepList);
        pEVar3 = sqlite3ExprDup(pStepList->pWhere);
        sqlite3DeleteFrom(pParse,pSVar2,pEVar3);
        sqlite3VdbeAddOp(p,0x26,1,0);
      }
    }
    else {
      if (iVar1 == 0x6d) {
        pSVar2 = targetSrcList(pParse,pStepList);
        sqlite3VdbeAddOp(p,0x26,0,0);
        pColumn = sqlite3IdListDup(pStepList->pIdList);
        pSVar4 = sqlite3SelectDup(pStepList->pSelect);
        pEVar5 = sqlite3ExprListDup(pStepList->pExprList);
        sqlite3Insert(pParse,pSVar2,pEVar5,pSVar4,pColumn,onError);
        goto LAB_08077c21;
      }
      if (iVar1 == 0x76) {
                    /* Unresolved local var: Select * ss@[DW_OP_reg3(EBX)] */
        pSVar4 = sqlite3SelectDup(pStepList->pSelect);
        sqlite3SelectResolve(pParse,pSVar4,(NameContext *)0x0);
        sqlite3Select(pParse,pSVar4,3,0,(Select *)0x0,0,(int32_t *)0x0,(char *)0x0);
        sqlite3SelectDelete(pSVar4);
      }
    }
    pStepList = pStepList->pNext;
  } while( true );
}



