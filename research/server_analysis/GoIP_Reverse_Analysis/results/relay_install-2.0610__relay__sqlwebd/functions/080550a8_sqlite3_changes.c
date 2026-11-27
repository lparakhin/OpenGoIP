/* FUNCTION sqlite3_changes @ 080550a8 */

int32_t sqlite3_changes(sqlite3 *db)

{
  return db->nChange;
}



