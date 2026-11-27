/* FUNCTION sqlite3CodeRowTrigger @ 08077c88 */

int32_t sqlite3CodeRowTrigger
                  (Parse *pParse,int32_t op,ExprList *pChanges,int32_t tr_tm,Table *pTab,
                  int32_t newIdx,int32_t oldIdx,int32_t orconf,int32_t ignoreJump)

{
  Trigger *pTVar1;
  TriggerStack *pTVar2;
  bool bVar3;
  int32_t iVar4;
  Expr *pExpr;
  int32_t iVar5;
  int iVar6;
  NameContext *pNVar7;
  int32_t endTrigger;
  AuthContext sContext;
  NameContext sNC;
  TriggerStack trigStackEntry;
  
                    /* Unresolved local var: Trigger * pTrigger@[DW_OP_reg3(EBX)]
                       Unresolved local var: TriggerStack * pStack@[DW_OP_reg2(EDX)] */
  pTVar1 = pTab->pTrigger;
  do {
    if (pTVar1 == (Trigger *)0x0) {
      return 0;
    }
                    /* Unresolved local var: int32_t fire_this@[DW_OP_reg7(EDI)] */
    bVar3 = false;
    if (((uint)pTVar1->op == op) && ((uint)pTVar1->tr_tm == tr_tm)) {
      bVar3 = true;
      for (pTVar2 = pParse->trigStack; pTVar2 != (TriggerStack *)0x0; pTVar2 = pTVar2->pNext) {
        bVar3 = (bool)(bVar3 & pTVar2->pTrigger != pTVar1);
      }
      if ((op == 0x6c) && (pTVar1->pColumns != (IdList *)0x0)) {
        iVar4 = checkColumnOverLap(pTVar1->pColumns,pChanges);
        bVar3 = (bool)(bVar3 & iVar4 != 0);
      }
    }
    if (bVar3) {
      pNVar7 = &sNC;
                    /* Unresolved local var: Expr * whenExpr@[DW_OP_reg7(EDI)]
                       Unresolved local var: void * __s@[???] */
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        pNVar7->pParse = (Parse *)0x0;
        pNVar7 = (NameContext *)&pNVar7->pSrcList;
      }
      trigStackEntry.newIdx = newIdx;
      trigStackEntry.oldIdx = oldIdx;
      trigStackEntry.pTab = pTab;
      trigStackEntry.pNext = pParse->trigStack;
      trigStackEntry.ignoreJump = ignoreJump;
      pParse->trigStack = &trigStackEntry;
      sNC.pParse = pParse;
      trigStackEntry.pTrigger = pTVar1;
      sqlite3AuthContextPush(pParse,&sContext,pTVar1->name);
      iVar4 = sqlite3VdbeMakeLabel(pParse->pVdbe);
      pExpr = sqlite3ExprDup(pTVar1->pWhen);
      iVar5 = sqlite3ExprResolveNames(&sNC,pExpr);
      if (iVar5 != 0) {
        pParse->trigStack = trigStackEntry.pNext;
        sqlite3ExprDelete(pExpr);
        return 1;
      }
      sqlite3ExprIfFalse(pParse,pExpr,iVar4,1);
      sqlite3ExprDelete(pExpr);
      codeTriggerProgram(pParse,pTVar1->step_list,orconf);
      pParse->trigStack = trigStackEntry.pNext;
      sqlite3AuthContextPop(&sContext);
      sqlite3VdbeResolveLabel(pParse->pVdbe,iVar4);
    }
    pTVar1 = pTVar1->pNext;
  } while( true );
}



