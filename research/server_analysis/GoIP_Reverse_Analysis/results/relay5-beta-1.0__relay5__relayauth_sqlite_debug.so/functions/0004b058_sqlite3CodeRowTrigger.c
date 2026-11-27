/* FUNCTION sqlite3CodeRowTrigger @ 0004b058 */

/* WARNING: Unknown calling convention */

int sqlite3CodeRowTrigger
              (Parse *pParse,int op,ExprList *pChanges,int tr_tm,Table *pTab,int newIdx,int oldIdx,
              int orconf,int ignoreJump)

{
  Trigger *pTVar1;
  TriggerStep *pStep;
  Vdbe *p;
  int iVar2;
  TriggerStack *pTVar3;
  Expr *pEVar4;
  int iVar5;
  SrcList *pSVar6;
  Select *pSVar7;
  IdList *pColumn;
  ExprList *pEVar8;
  int iVar9;
  NameContext *pNVar10;
  int onError;
  SrcList *pSrc_1;
  SrcList *pSrc;
  Vdbe *v;
  int endTrigger;
  AuthContext sContext;
  NameContext sNC;
  TriggerStack trigStackEntry;
  
                    /* Unresolved local var: Trigger * p@[DW_OP_reg6(ESI)] */
  pTVar1 = pTab->pTrigger;
joined_r0x0004b069:
  do {
    while( true ) {
      if (pTVar1 == (Trigger *)0x0) {
        return 0;
      }
                    /* Unresolved local var: int fire_this@[???] */
      if ((((uint)pTVar1->op == op) && ((uint)pTVar1->tr_tm == tr_tm)) &&
         ((pTVar1->pSchema == pTVar1->pTabSchema || (pTVar1->pSchema == pParse->db->aDb[1].pSchema))
         )) break;
LAB_0004b075:
      pTVar1 = pTVar1->pNext;
    }
    if (((op == 0x65) && (pTVar1->pColumns != (IdList *)0x0)) &&
       (iVar9 = checkColumnOverLap(pTVar1->pColumns,pChanges), iVar9 == 0)) {
      pTVar1 = pTVar1->pNext;
      goto joined_r0x0004b069;
    }
                    /* Unresolved local var: TriggerStack * pS@[DW_OP_reg0(EAX)] */
    for (pTVar3 = pParse->trigStack; pTVar3 != (TriggerStack *)0x0; pTVar3 = pTVar3->pNext) {
      if (pTVar3->pTrigger == pTVar1) {
        if (pTVar3 != (TriggerStack *)0x0) goto LAB_0004b075;
        break;
      }
    }
                    /* Unresolved local var: Expr * whenExpr@[DW_OP_reg3(EBX)] */
    pNVar10 = &sNC;
    for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
      pNVar10->pParse = (Parse *)0x0;
      pNVar10 = (NameContext *)&pNVar10->pSrcList;
    }
    trigStackEntry.oldIdx = oldIdx;
    trigStackEntry.newIdx = newIdx;
    trigStackEntry.pNext = pParse->trigStack;
    pParse->trigStack = &trigStackEntry;
    sNC.pParse = pParse;
    trigStackEntry.pTab = pTab;
    trigStackEntry.ignoreJump = ignoreJump;
    trigStackEntry.pTrigger = pTVar1;
    sqlite3AuthContextPush(pParse,&sContext,pTVar1->name);
    iVar9 = sqlite3VdbeMakeLabel(pParse->pVdbe);
    pEVar4 = sqlite3ExprDup(pTVar1->pWhen);
    iVar5 = sqlite3ExprResolveNames(&sNC,pEVar4);
    if (iVar5 != 0) {
      pParse->trigStack = trigStackEntry.pNext;
      sqlite3ExprDelete(pEVar4);
      return 1;
    }
    sqlite3ExprIfFalse(pParse,pEVar4,iVar9,1);
    sqlite3ExprDelete(pEVar4);
                    /* Unresolved local var: TriggerStep * pTriggerStep@[DW_OP_reg3(EBX)]
                       Unresolved local var: int orconf@[DW_OP_reg7(EDI)] */
    pStep = pTVar1->step_list;
    p = pParse->pVdbe;
    sqlite3VdbeAddOp(p,0x3b,0,0);
    while (pStep != (TriggerStep *)0x0) {
      if (orconf == 99) {
        onError = pStep->orconf;
        pParse->trigStack->orconf = onError;
        iVar5 = pStep->op;
        iVar2 = iVar5 + -0x65;
        if (iVar2 != 0) goto LAB_0004b1ab;
LAB_0004b2de:
        pSVar6 = targetSrcList(pParse,pStep);
        sqlite3VdbeAddOp(p,0x38,0,0);
        pEVar4 = sqlite3ExprDup(pStep->pWhere);
        pEVar8 = sqlite3ExprListDup(pStep->pExprList);
        sqlite3Update(pParse,pSVar6,pEVar8,pEVar4,onError);
LAB_0004b258:
        sqlite3VdbeAddOp(p,0x38,1,0);
LAB_0004b269:
        pStep = pStep->pNext;
      }
      else {
        pParse->trigStack->orconf = orconf;
        iVar5 = pStep->op;
        iVar2 = iVar5 + -0x65;
        onError = orconf;
        if (iVar5 == 0x65) goto LAB_0004b2de;
LAB_0004b1ab:
        if (SBORROW4(iVar5,0x65) == iVar2 < 0) {
          if (iVar5 == 0x66) {
            pSVar6 = targetSrcList(pParse,pStep);
            sqlite3VdbeAddOp(p,0x38,0,0);
            pColumn = sqlite3IdListDup(pStep->pIdList);
            pSVar7 = sqlite3SelectDup(pStep->pSelect);
            pEVar8 = sqlite3ExprListDup(pStep->pExprList);
            sqlite3Insert(pParse,pSVar6,pEVar8,pSVar7,pColumn,onError);
            goto LAB_0004b258;
          }
          if (iVar5 != 0x6f) goto LAB_0004b1b6;
                    /* Unresolved local var: Select * ss@[DW_OP_reg7(EDI)] */
          pSVar7 = sqlite3SelectDup(pStep->pSelect);
          sqlite3SelectResolve(pParse,pSVar7,(NameContext *)0x0);
          sqlite3Select(pParse,pSVar7,3,0,(Select *)0x0,0,(int *)0x0,(char *)0x0);
          sqlite3SelectDelete(pSVar7);
          goto LAB_0004b269;
        }
        if (iVar5 == 100) {
                    /* Unresolved local var: SrcList * pSrc@[DW_OP_reg7(EDI)] */
          sqlite3VdbeAddOp(p,0x38,0,0);
          pSVar6 = targetSrcList(pParse,pStep);
          pEVar4 = sqlite3ExprDup(pStep->pWhere);
          sqlite3DeleteFrom(pParse,pSVar6,pEVar4);
          goto LAB_0004b258;
        }
LAB_0004b1b6:
        pStep = pStep->pNext;
      }
    }
    sqlite3VdbeAddOp(p,0x6d,0,0);
    pParse->trigStack = trigStackEntry.pNext;
    sqlite3AuthContextPop(&sContext);
    sqlite3VdbeResolveLabel(pParse->pVdbe,iVar9);
    pTVar1 = pTVar1->pNext;
  } while( true );
}



