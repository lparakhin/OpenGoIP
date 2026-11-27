/* FUNCTION sqlite3TriggerSelectStep @ 080779ac */

TriggerStep * sqlite3TriggerSelectStep(Select *pSelect)

{
  TriggerStep *p;
  TriggerStep *pTVar1;
  
                    /* Unresolved local var: TriggerStep * pTriggerStep@[DW_OP_reg3(EBX)] */
  p = sqlite3Malloc(0x28);
  pTVar1 = (TriggerStep *)0x0;
  if (p != (TriggerStep *)0x0) {
    p->pSelect = pSelect;
    p->op = 0x76;
    p->orconf = 99;
    sqlitePersistTriggerStep(p);
    pTVar1 = p;
  }
  return pTVar1;
}



