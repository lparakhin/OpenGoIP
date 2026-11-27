/* FUNCTION sqlite3VtabCommit @ 0002d888 */

int sqlite3VtabCommit(sqlite3 *db)

{
  callFinaliser(db,0x40);
  return 0;
}



