/* FUNCTION sqlite3_changes @ 00024dc0 */

int sqlite3_changes(sqlite3 *db)

{
  return db->nChange;
}



