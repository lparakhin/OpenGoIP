/* FUNCTION sqlite3_total_changes @ 080555a0 */

int32_t sqlite3_total_changes(sqlite3 *db)

{
  return db->nTotalChange;
}



