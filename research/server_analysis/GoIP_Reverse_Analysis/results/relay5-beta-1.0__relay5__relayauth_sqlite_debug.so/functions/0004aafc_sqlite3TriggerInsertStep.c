/* FUNCTION sqlite3TriggerInsertStep @ 0004aafc */

TriggerStep *
sqlite3TriggerInsertStep
          (Token *pTableName,IdList *pColumn,ExprList *pEList,Select *pSelect,int orconf)

{
  undefined4 uVar1;
  TriggerStep *p;
  
                    /* Unresolved local var: TriggerStep * pTriggerStep@[DW_OP_reg3(EBX)] */
  p = sqlite3Malloc(0x2c,1);
  if (p == (TriggerStep *)0x0) {
    sqlite3IdListDelete(pColumn);
    sqlite3ExprListDelete(pEList);
    sqlite3SelectDup(pSelect);
    return (TriggerStep *)0x0;
  }
  p->pSelect = pSelect;
  p->op = 0x66;
  uVar1 = *(undefined4 *)&pTableName->field_0x4;
  (p->target).z = pTableName->z;
  p->pExprList = pEList;
  p->pIdList = pColumn;
  p->orconf = orconf;
  *(undefined4 *)&(p->target).field_0x4 = uVar1;
  sqlitePersistTriggerStep(p);
  return p;
}



