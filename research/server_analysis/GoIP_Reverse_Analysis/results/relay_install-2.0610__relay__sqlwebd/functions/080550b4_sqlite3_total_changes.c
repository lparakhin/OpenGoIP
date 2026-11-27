/* FUNCTION sqlite3_total_changes @ 080550b4 */

int32_t sqlite3_total_changes(sqlite3 *db)

{
  return db->nTotalChange;
}



