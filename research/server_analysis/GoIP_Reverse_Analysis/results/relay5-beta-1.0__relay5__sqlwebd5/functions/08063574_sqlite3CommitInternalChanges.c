/* FUNCTION sqlite3CommitInternalChanges @ 08063574 */

void sqlite3CommitInternalChanges(sqlite3 *db)

{
  db->flags = db->flags & 0xffffffef;
  return;
}



