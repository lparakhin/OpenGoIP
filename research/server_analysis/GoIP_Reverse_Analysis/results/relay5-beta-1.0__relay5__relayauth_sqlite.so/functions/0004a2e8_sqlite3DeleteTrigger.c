/* FUNCTION sqlite3DeleteTrigger @ 0004a2e8 */

void sqlite3DeleteTrigger(Trigger *pTrigger)

{
  if (pTrigger == (Trigger *)0x0) {
    return;
  }
  sqlite3DeleteTriggerStep(pTrigger->step_list);
  sqlite3FreeX(pTrigger->name);
  sqlite3FreeX(pTrigger->table);
  sqlite3ExprDelete(pTrigger->pWhen);
  sqlite3IdListDelete(pTrigger->pColumns);
  if ((pTrigger->nameToken).dyn == 0) {
    sqlite3FreeX(pTrigger);
    return;
  }
  sqlite3FreeX((pTrigger->nameToken).z);
  sqlite3FreeX(pTrigger);
  return;
}



