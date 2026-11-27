/* FUNCTION sqlite3_changes @ 08055594 */

int32_t sqlite3_changes(sqlite3 *db)

{
  return db->nChange;
}



