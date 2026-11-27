/* FUNCTION sqlite3TriggerSelectStep @ 0004aab4 */

TriggerStep * sqlite3TriggerSelectStep(Select *pSelect)

{
  TriggerStep *p;
  
                    /* Unresolved local var: TriggerStep * pTriggerStep@[DW_OP_reg3(EBX)] */
  p = sqlite3Malloc(0x2c,1);
  if (p == (TriggerStep *)0x0) {
    sqlite3SelectDelete(pSelect);
    p = (TriggerStep *)0x0;
  }
  else {
    p->op = 0x6f;
    p->pSelect = pSelect;
    p->orconf = 99;
    sqlitePersistTriggerStep(p);
  }
  return p;
}



