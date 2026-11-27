/* FUNCTION sqlite3CommitInternalChanges @ 00034b58 */

void sqlite3CommitInternalChanges(sqlite3 *db)

{
  db->flags = db->flags & 0xffffffef;
  return;
}



