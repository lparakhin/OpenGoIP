/* FUNCTION sqlite3_interrupt @ 08055a54 */

void sqlite3_interrupt(sqlite3 *db)

{
  int32_t iVar1;
  
  iVar1 = sqlite3SafetyCheck(db);
  if (iVar1 == 0) {
    db->flags = db->flags | 4;
  }
  return;
}



