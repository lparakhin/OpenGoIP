/* FUNCTION sqlite3TriggerUpdateStep @ 08077574 */

TriggerStep *
sqlite3TriggerUpdateStep(Token *pTableName,ExprList *pEList,Expr *pWhere,int32_t orconf)

{
  undefined4 uVar1;
  TriggerStep *p;
  TriggerStep *pTVar2;
  
                    /* Unresolved local var: TriggerStep * pTriggerStep@[DW_OP_reg3(EBX)] */
  p = sqlite3Malloc(0x28);
  pTVar2 = (TriggerStep *)0x0;
  if (p != (TriggerStep *)0x0) {
    uVar1 = *(undefined4 *)&pTableName->field_0x4;
    (p->target).z = pTableName->z;
    p->pExprList = pEList;
    p->pWhere = pWhere;
    p->orconf = orconf;
    p->op = 0x6c;
    *(undefined4 *)&(p->target).field_0x4 = uVar1;
    sqlitePersistTriggerStep(p);
    pTVar2 = p;
  }
  return pTVar2;
}



