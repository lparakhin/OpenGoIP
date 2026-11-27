/* FUNCTION sqlite3FinishTrigger @ 080771fc */

void sqlite3FinishTrigger(Parse *pParse,TriggerStep *pStepList,Token *pAll)

{
  char cVar1;
  sqlite3 *db_00;
  TriggerStep *pTVar2;
  int32_t iVar3;
  Vdbe *v;
  char *pcVar4;
  void *pvVar5;
  Table *pTVar6;
  uint uVar7;
  Trigger *pTrigger;
  int32_t addr;
  sqlite3 *db;
  DbFixer sFix;
  
                    /* Unresolved local var: Trigger * pTrig@[DW_OP_reg6(ESI)] */
  db_00 = pParse->db;
  pTrigger = pParse->pNewTrigger;
  pParse->pNewTrigger = (Trigger *)0x0;
  if ((pParse->nErr == 0) && (pTrigger != (Trigger *)0x0)) {
    pTrigger->step_list = pStepList;
    for (pTVar2 = pStepList; pTVar2 != (TriggerStep *)0x0; pTVar2 = pTVar2->pNext) {
      pTVar2->pTrig = pTrigger;
      pStepList = (TriggerStep *)0x0;
    }
    iVar3 = sqlite3FixInit(&sFix,pParse,(uint)pTrigger->iDb,"trigger",&pTrigger->nameToken);
    if ((iVar3 == 0) || (iVar3 = sqlite3FixTriggerStep(&sFix,pTrigger->step_list), iVar3 == 0)) {
      if ((db_00->init).busy == '\0') {
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg7(EDI)] */
        v = sqlite3GetVdbe(pParse);
        if (v == (Vdbe *)0x0) goto LAB_0807738a;
        sqlite3BeginWriteOperation(pParse,0,(uint)pTrigger->iDb);
        sqlite3OpenMasterTable(v,(uint)pTrigger->iDb);
        iVar3 = sqlite3VdbeAddOpList(v,10,sqlite3FinishTrigger::lexical_block_0::insertTrig);
        sqlite3VdbeChangeP3(v,iVar3 + 2,pTrigger->name,0);
        sqlite3VdbeChangeP3(v,iVar3 + 3,pTrigger->table,0);
        sqlite3VdbeChangeP3(v,iVar3 + 6,(char *)pAll->z,pAll->n);
        sqlite3ChangeCookie(db_00,v,(uint)pTrigger->iDb);
        sqlite3VdbeAddOp(v,0x65,0,0);
        iVar3 = -1;
        pcVar4 = sqlite3MPrintf("type=\'trigger\' AND name=\'%q\'",pTrigger->name);
        sqlite3VdbeOp3(v,0x75,(uint)pTrigger->iDb,0,pcVar4,iVar3);
        if ((db_00->init).busy == '\0') goto LAB_0807738a;
      }
                    /* Unresolved local var: Table * pTab@[DW_OP_reg0(EAX)]
                       Unresolved local var: Trigger * pDel@[DW_OP_reg0(EAX)] */
      uVar7 = 0xffffffff;
      pcVar4 = pTrigger->name;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      pvVar5 = sqlite3HashInsert(&db_00->aDb[pTrigger->iDb].trigHash,pTrigger->name,~uVar7,pTrigger)
      ;
      if (pvVar5 == (void *)0x0) {
        pTVar6 = sqlite3LocateTable(pParse,pTrigger->table,db_00->aDb[pTrigger->iTabDb].zName);
        pTrigger->pNext = pTVar6->pTrigger;
        pTVar6->pTrigger = pTrigger;
        pTrigger = (Trigger *)0x0;
      }
    }
  }
LAB_0807738a:
  sqlite3DeleteTrigger(pTrigger);
  sqlite3DeleteTriggerStep(pStepList);
  return;
}



