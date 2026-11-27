/* FUNCTION sqlite3_changes @ 00024d40 */

int sqlite3_changes(sqlite3 *db)

{
  return db->nChange;
}



