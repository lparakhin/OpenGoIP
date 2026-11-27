/* FUNCTION sqlite3TriggerInsertStep @ 080774fc */

TriggerStep *
sqlite3TriggerInsertStep
          (Token *pTableName,IdList *pColumn,ExprList *pEList,Select *pSelect,int32_t orconf)

{
  undefined4 uVar1;
  TriggerStep *p;
  
                    /* Unresolved local var: TriggerStep * pTriggerStep@[DW_OP_reg3(EBX)] */
  p = sqlite3Malloc(0x28);
  if (p == (TriggerStep *)0x0) {
    sqlite3IdListDelete(pColumn);
    sqlite3ExprListDelete(pEList);
    sqlite3SelectDup(pSelect);
  }
  else {
    p->pSelect = pSelect;
    p->op = 0x6d;
    uVar1 = *(undefined4 *)&pTableName->field_0x4;
    (p->target).z = pTableName->z;
    p->pExprList = pEList;
    *(undefined4 *)&(p->target).field_0x4 = uVar1;
    p->pIdList = pColumn;
    p->orconf = orconf;
    sqlitePersistTriggerStep(p);
  }
  return p;
}



