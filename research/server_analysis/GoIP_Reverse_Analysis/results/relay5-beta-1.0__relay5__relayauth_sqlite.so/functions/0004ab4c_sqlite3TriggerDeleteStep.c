/* FUNCTION sqlite3TriggerDeleteStep @ 0004ab4c */

TriggerStep * sqlite3TriggerDeleteStep(Token *pTableName,Expr *pWhere)

{
  undefined4 uVar1;
  TriggerStep *p;
  TriggerStep *pTVar2;
  
                    /* Unresolved local var: TriggerStep * pTriggerStep@[DW_OP_reg3(EBX)] */
  p = sqlite3Malloc(0x2c,1);
  pTVar2 = (TriggerStep *)0x0;
  if (p != (TriggerStep *)0x0) {
    uVar1 = *(undefined4 *)&pTableName->field_0x4;
    (p->target).z = pTableName->z;
    p->pWhere = pWhere;
    p->op = 100;
    *(undefined4 *)&(p->target).field_0x4 = uVar1;
    p->orconf = 99;
    sqlitePersistTriggerStep(p);
    pTVar2 = p;
  }
  return pTVar2;
}



