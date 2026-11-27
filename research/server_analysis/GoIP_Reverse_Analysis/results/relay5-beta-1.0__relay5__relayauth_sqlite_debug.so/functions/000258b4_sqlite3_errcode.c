/* FUNCTION sqlite3_errcode @ 000258b4 */

int sqlite3_errcode(sqlite3 *db)

{
  int iVar1;
  
  if ((db == (sqlite3 *)0x0) || (iVar1 = sqlite3MallocFailed(), iVar1 != 0)) {
    return 7;
  }
  iVar1 = sqlite3SafetyCheck(db);
  if (iVar1 == 0) {
    return db->errMask & db->errCode;
  }
  return 0x15;
}



