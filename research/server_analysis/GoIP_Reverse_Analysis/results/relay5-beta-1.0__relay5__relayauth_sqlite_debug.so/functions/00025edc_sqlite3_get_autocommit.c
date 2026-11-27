/* FUNCTION sqlite3_get_autocommit @ 00025edc */

int sqlite3_get_autocommit(sqlite3 *db)

{
  return (uint)db->autoCommit;
}



