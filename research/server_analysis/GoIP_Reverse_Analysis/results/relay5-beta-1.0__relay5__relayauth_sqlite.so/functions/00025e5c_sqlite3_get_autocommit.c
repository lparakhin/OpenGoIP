/* FUNCTION sqlite3_get_autocommit @ 00025e5c */

int sqlite3_get_autocommit(sqlite3 *db)

{
  return (uint)db->autoCommit;
}



