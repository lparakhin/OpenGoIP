/* FUNCTION sqlite3VdbeSetChanges @ 00029cf4 */

void sqlite3VdbeSetChanges(sqlite3 *db,int nChange)

{
  db->nChange = nChange;
  db->nTotalChange = db->nTotalChange + nChange;
  return;
}



