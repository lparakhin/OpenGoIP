/* FUNCTION sqlite3RollbackInternalChanges @ 08063064 */

void sqlite3RollbackInternalChanges(sqlite3 *db)

{
  if ((db->flags & 0x10) != 0) {
    sqlite3ResetInternalSchema(db,0);
  }
  return;
}



