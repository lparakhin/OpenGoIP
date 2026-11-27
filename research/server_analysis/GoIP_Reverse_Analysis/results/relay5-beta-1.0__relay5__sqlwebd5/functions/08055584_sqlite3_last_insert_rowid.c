/* FUNCTION sqlite3_last_insert_rowid @ 08055584 */

sqlite_int64 sqlite3_last_insert_rowid(sqlite3 *db)

{
  return db->lastRowid;
}



