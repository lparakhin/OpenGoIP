/* FUNCTION sqlite3_total_changes @ 00024d4c */

int sqlite3_total_changes(sqlite3 *db)

{
  return db->nTotalChange;
}



