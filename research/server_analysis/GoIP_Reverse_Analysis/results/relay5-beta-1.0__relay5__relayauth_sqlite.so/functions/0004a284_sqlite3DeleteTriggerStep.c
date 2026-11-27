/* FUNCTION sqlite3DeleteTriggerStep @ 0004a284 */

void sqlite3DeleteTriggerStep(TriggerStep *pTriggerStep)

{
  TriggerStep *pTVar1;
  
  while (pTriggerStep != (TriggerStep *)0x0) {
    pTVar1 = pTriggerStep->pNext;
    if ((pTriggerStep->target).dyn != 0) {
      sqlite3FreeX((pTriggerStep->target).z);
    }
                    /* Unresolved local var: TriggerStep * pTmp@[DW_OP_reg3(EBX)] */
    sqlite3ExprDelete(pTriggerStep->pWhere);
    sqlite3ExprListDelete(pTriggerStep->pExprList);
    sqlite3SelectDelete(pTriggerStep->pSelect);
    sqlite3IdListDelete(pTriggerStep->pIdList);
    sqlite3FreeX(pTriggerStep);
    pTriggerStep = pTVar1;
  }
  return;
}



