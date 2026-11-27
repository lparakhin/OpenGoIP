/* FUNCTION sqlite3VdbeSetChanges @ 0805aa9c */

void sqlite3VdbeSetChanges(sqlite3 *db,int32_t nChange)

{
  db->nChange = nChange;
  db->nTotalChange = db->nTotalChange + nChange;
  return;
}



