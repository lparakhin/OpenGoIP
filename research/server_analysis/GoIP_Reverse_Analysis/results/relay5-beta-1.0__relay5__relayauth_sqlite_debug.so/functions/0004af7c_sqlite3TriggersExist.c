/* FUNCTION sqlite3TriggersExist @ 0004af7c */

int sqlite3TriggersExist(Parse *pParse,Table *pTab,int op,ExprList *pChanges)

{
  int iVar1;
  Trigger *pTVar2;
  uint uVar3;
  
                    /* Unresolved local var: Trigger * pTrigger@[DW_OP_reg3(EBX)]
                       Unresolved local var: int mask@[DW_OP_reg6(ESI)] */
  uVar3 = 0;
  if ((pTab->isVirtual == '\0') && (pTVar2 = pTab->pTrigger, pTVar2 != (Trigger *)0x0)) {
    uVar3 = 0;
    do {
      if ((uint)pTVar2->op == op) {
        iVar1 = checkColumnOverLap(pTVar2->pColumns,pChanges);
        if (iVar1 == 0) goto LAB_0004afa4;
        uVar3 = uVar3 | pTVar2->tr_tm;
        pTVar2 = pTVar2->pNext;
      }
      else {
LAB_0004afa4:
        pTVar2 = pTVar2->pNext;
      }
    } while (pTVar2 != (Trigger *)0x0);
  }
  return uVar3;
}



