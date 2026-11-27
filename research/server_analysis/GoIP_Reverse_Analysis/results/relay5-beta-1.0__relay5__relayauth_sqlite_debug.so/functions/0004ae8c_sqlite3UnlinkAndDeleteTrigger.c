/* FUNCTION sqlite3UnlinkAndDeleteTrigger @ 0004ae8c */

void sqlite3UnlinkAndDeleteTrigger(sqlite3 *db,int iDb,char *zName)

{
  char cVar1;
  Trigger *pTVar2;
  Trigger *pTrigger;
  Table *pTVar3;
  Trigger *pTVar4;
  uint uVar5;
  char *pcVar6;
  
                    /* Unresolved local var: Trigger * pTrigger@[DW_OP_reg3(EBX)]
                       Unresolved local var: int nName@[DW_OP_reg1(ECX)] */
  uVar5 = 0xffffffff;
  pcVar6 = zName;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pTrigger = sqlite3HashInsert(&(db->aDb[iDb].pSchema)->trigHash,zName,~uVar5 - 1,(void *)0x0);
  if (pTrigger != (Trigger *)0x0) {
                    /* Unresolved local var: Table * pTable@[DW_OP_reg2(EDX)] */
    pTVar3 = tableOfTrigger(pTrigger);
    pTVar2 = pTVar3->pTrigger;
    if (pTVar3->pTrigger == pTrigger) {
      pTVar3->pTrigger = pTrigger->pNext;
      sqlite3DeleteTrigger(pTrigger);
      db->flags = db->flags | 0x10;
    }
    else {
      do {
        pTVar4 = pTVar2;
                    /* Unresolved local var: Trigger * cc@[DW_OP_reg2(EDX)] */
        if (pTVar4 == (Trigger *)0x0) goto LAB_0004aef0;
        pTVar2 = pTVar4->pNext;
      } while (pTVar4->pNext != pTrigger);
      pTVar4->pNext = pTrigger->pNext;
LAB_0004aef0:
      sqlite3DeleteTrigger(pTrigger);
      db->flags = db->flags | 0x10;
    }
  }
  return;
}



