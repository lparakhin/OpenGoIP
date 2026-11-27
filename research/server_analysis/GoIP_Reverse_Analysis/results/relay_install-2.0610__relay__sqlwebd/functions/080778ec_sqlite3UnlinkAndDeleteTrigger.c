/* FUNCTION sqlite3UnlinkAndDeleteTrigger @ 080778ec */

void sqlite3UnlinkAndDeleteTrigger(sqlite3 *db,int32_t iDb,char *zName)

{
  char cVar1;
  Trigger *pTVar2;
  Trigger *pTVar3;
  Trigger *pTrigger;
  Table *pTVar4;
  uint uVar5;
  char *pcVar6;
  
                    /* Unresolved local var: Trigger * pTrigger@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t nName@[???] */
  uVar5 = 0xffffffff;
  pcVar6 = zName;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pTrigger = sqlite3HashInsert(&db->aDb[iDb].trigHash,zName,~uVar5,(void *)0x0);
  if (pTrigger != (Trigger *)0x0) {
                    /* Unresolved local var: Table * pTable@[DW_OP_reg2(EDX)] */
    pTVar4 = tableOfTrigger(db,pTrigger);
    pTVar3 = pTVar4->pTrigger;
    if (pTVar4->pTrigger == pTrigger) {
      pTVar4->pTrigger = pTrigger->pNext;
    }
    else {
      do {
        pTVar2 = pTVar3;
                    /* Unresolved local var: Trigger * cc@[DW_OP_reg2(EDX)] */
        if (pTVar2 == (Trigger *)0x0) goto LAB_0807795d;
        pTVar3 = pTVar2->pNext;
      } while (pTVar2->pNext != pTrigger);
      pTVar2->pNext = pTrigger->pNext;
    }
LAB_0807795d:
    sqlite3DeleteTrigger(pTrigger);
    db->flags = db->flags | 0x10;
  }
  return;
}



