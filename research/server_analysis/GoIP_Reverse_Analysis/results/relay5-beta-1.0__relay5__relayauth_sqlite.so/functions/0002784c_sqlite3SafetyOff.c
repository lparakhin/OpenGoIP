/* FUNCTION sqlite3SafetyOff @ 0002784c */

int sqlite3SafetyOff(sqlite3 *db)

{
  if (db->magic == -0xfc486fa) {
    db->magic = -0x5fd65969;
    return 0;
  }
  if (db->magic == -0x5fd65969) {
    db->magic = -0x4aca86d0;
    (db->u1).isInterrupted = 1;
  }
  return 1;
}



