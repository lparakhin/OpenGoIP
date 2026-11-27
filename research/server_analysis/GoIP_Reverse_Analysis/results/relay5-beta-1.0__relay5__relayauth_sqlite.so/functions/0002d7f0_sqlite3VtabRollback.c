/* FUNCTION sqlite3VtabRollback @ 0002d7f0 */

int sqlite3VtabRollback(sqlite3 *db)

{
  callFinaliser(db,0x44);
  return 0;
}



