/* FUNCTION sqlite3SafetyOff @ 08058210 */

int32_t sqlite3SafetyOff(sqlite3 *db)

{
  int32_t iVar1;
  
  if (db->magic == -0xfc486fa) {
    iVar1 = 0;
    db->magic = -0x5fd65969;
  }
  else {
    if (db->magic == -0x5fd65969) {
      db->magic = -0x4aca86d0;
      db->flags = db->flags | 4;
    }
    iVar1 = 1;
  }
  return iVar1;
}



