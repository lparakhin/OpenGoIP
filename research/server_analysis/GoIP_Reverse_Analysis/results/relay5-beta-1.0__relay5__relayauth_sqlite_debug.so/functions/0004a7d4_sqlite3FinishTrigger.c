/* FUNCTION sqlite3FinishTrigger @ 0004a7d4 */

void sqlite3FinishTrigger(Parse *pParse,TriggerStep *pStepList,Token *pAll)

{
  char cVar1;
  sqlite3 *db_00;
  int iDb_00;
  int iVar2;
  Vdbe *p;
  char *pcVar3;
  void *pvVar4;
  uint uVar5;
  Trigger *pTrigger;
  Vdbe *v;
  int iDb;
  sqlite3 *db;
  DbFixer sFix;
  
                    /* Unresolved local var: Trigger * pTrig@[DW_OP_reg6(ESI)] */
  db_00 = pParse->db;
  pTrigger = pParse->pNewTrigger;
  pParse->pNewTrigger = (Trigger *)0x0;
  if ((pParse->nErr == 0) && (pTrigger != (Trigger *)0x0)) {
    iDb_00 = sqlite3SchemaToIndex(db_00,pTrigger->pSchema);
    pTrigger->step_list = pStepList;
    for (; pStepList != (TriggerStep *)0x0; pStepList = pStepList->pNext) {
      pStepList->pTrig = pTrigger;
    }
    iVar2 = sqlite3FixInit(&sFix,pParse,iDb_00,"trigger",&pTrigger->nameToken);
    pStepList = (TriggerStep *)0x0;
    if ((iVar2 == 0) || (iVar2 = sqlite3FixTriggerStep(&sFix,pTrigger->step_list), iVar2 == 0)) {
      if ((db_00->init).busy == '\0') {
                    /* Unresolved local var: int addr@[DW_OP_reg7(EDI)] */
        p = sqlite3GetVdbe(pParse);
        if (p == (Vdbe *)0x0) goto LAB_0004a990;
        sqlite3BeginWriteOperation(pParse,0,iDb_00);
        sqlite3OpenMasterTable(pParse,iDb_00);
        iVar2 = sqlite3VdbeAddOpList(p,10,sqlite3FinishTrigger::lexical_block_0::insertTrig);
        sqlite3VdbeChangeP3(p,iVar2 + 2,pTrigger->name,0);
        sqlite3VdbeChangeP3(p,iVar2 + 3,pTrigger->table,0);
        sqlite3VdbeChangeP3(p,iVar2 + 6,(char *)pAll->z,pAll->n);
        sqlite3ChangeCookie(db_00,p,iDb_00);
        sqlite3VdbeAddOp(p,0x1e,0,0);
        iVar2 = -1;
        pcVar3 = sqlite3MPrintf("type=\'trigger\' AND name=\'%q\'",pTrigger->name);
        sqlite3VdbeOp3(p,0x1c,iDb_00,0,pcVar3,iVar2);
        if ((db_00->init).busy == '\0') goto LAB_0004a990;
      }
                    /* Unresolved local var: int n@[???]
                       Unresolved local var: Table * pTab@[DW_OP_reg0(EAX)]
                       Unresolved local var: Trigger * pDel@[DW_OP_reg0(EAX)] */
      uVar5 = 0xffffffff;
      pcVar3 = pTrigger->name;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      pvVar4 = sqlite3HashInsert(&(db_00->aDb[iDb_00].pSchema)->trigHash,pTrigger->name,~uVar5 - 1,
                                 pTrigger);
      if (pvVar4 == (void *)0x0) {
        uVar5 = 0xffffffff;
        pcVar3 = pTrigger->table;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        pvVar4 = sqlite3HashFind(&pTrigger->pTabSchema->tblHash,pTrigger->table,~uVar5);
        pTrigger->pNext = *(Trigger **)((int)pvVar4 + 0x20);
        *(Trigger **)((int)pvVar4 + 0x20) = pTrigger;
        pTrigger = (Trigger *)0x0;
      }
    }
  }
LAB_0004a990:
  sqlite3DeleteTrigger(pTrigger);
  sqlite3DeleteTriggerStep(pStepList);
  return;
}



