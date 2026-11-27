/* FUNCTION sqlite3SafetyOn @ 080581d4 */

int32_t sqlite3SafetyOn(sqlite3 *db)

{
  int32_t iVar1;
  
  if (db->magic == -0x5fd65969) {
    iVar1 = 0;
    db->magic = -0xfc486fa;
  }
  else {
    if (db->magic == -0xfc486fa) {
      db->magic = -0x4aca86d0;
      db->flags = db->flags | 4;
    }
    iVar1 = 1;
  }
  return iVar1;
}



