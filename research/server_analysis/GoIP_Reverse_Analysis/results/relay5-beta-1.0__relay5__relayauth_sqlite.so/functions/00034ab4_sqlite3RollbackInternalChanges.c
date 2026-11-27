/* FUNCTION sqlite3RollbackInternalChanges @ 00034ab4 */

void sqlite3RollbackInternalChanges(sqlite3 *db)

{
  if ((db->flags & 0x10) == 0) {
    return;
  }
  sqlite3ResetInternalSchema(db,0);
  return;
}



