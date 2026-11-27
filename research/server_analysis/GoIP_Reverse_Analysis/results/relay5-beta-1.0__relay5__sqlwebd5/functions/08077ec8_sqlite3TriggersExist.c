/* FUNCTION sqlite3TriggersExist @ 08077ec8 */

int32_t sqlite3TriggersExist(Parse *pParse,Table *pTab,int32_t op,ExprList *pChanges)

{
  Trigger *pTVar1;
  TriggerStack *pTVar2;
  Trigger *pTVar3;
  int32_t iVar4;
  uint uVar5;
  
                    /* Unresolved local var: Trigger * pTrigger@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t mask@[DW_OP_reg7(EDI)] */
  pTVar1 = pTab->pTrigger;
  uVar5 = 0;
  do {
    if (pTVar1 == (Trigger *)0x0) {
      return uVar5;
    }
    if (((uint)pTVar1->op == op) &&
       (iVar4 = checkColumnOverLap(pTVar1->pColumns,pChanges), iVar4 != 0)) {
                    /* Unresolved local var: TriggerStack * ss@[DW_OP_reg0(EAX)] */
      pTVar2 = pParse->trigStack;
      if (pTVar2 != (TriggerStack *)0x0) {
        pTVar3 = pTVar2->pTrigger;
        while (pTVar3 != pTab->pTrigger) {
          pTVar2 = pTVar2->pNext;
          if (pTVar2 == (TriggerStack *)0x0) goto LAB_08077f3c;
          pTVar3 = pTVar2->pTrigger;
        }
        if (pTVar2 != (TriggerStack *)0x0) goto LAB_08077ee8;
      }
LAB_08077f3c:
      uVar5 = uVar5 | pTVar1->tr_tm;
    }
LAB_08077ee8:
    pTVar1 = pTVar1->pNext;
  } while( true );
}



