/* FUNCTION sqlite3_errcode @ 08055ed0 */

int32_t sqlite3_errcode(sqlite3 *db)

{
  int32_t iVar1;
  int32_t iVar2;
  
  if (sqlite3_malloc_failed == 0) {
    iVar1 = sqlite3SafetyCheck(db);
    iVar2 = 0x15;
    if (iVar1 == 0) {
      iVar2 = db->errCode;
    }
  }
  else {
    iVar2 = 7;
  }
  return iVar2;
}



