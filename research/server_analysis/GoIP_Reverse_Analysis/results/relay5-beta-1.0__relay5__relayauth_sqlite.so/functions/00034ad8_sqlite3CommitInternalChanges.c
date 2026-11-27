/* FUNCTION sqlite3CommitInternalChanges @ 00034ad8 */

void sqlite3CommitInternalChanges(sqlite3 *db)

{
  db->flags = db->flags & 0xffffffef;
  return;
}



