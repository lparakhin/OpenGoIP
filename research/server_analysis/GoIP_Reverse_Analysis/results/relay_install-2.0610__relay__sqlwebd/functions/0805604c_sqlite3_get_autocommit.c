/* FUNCTION sqlite3_get_autocommit @ 0805604c */

int32_t sqlite3_get_autocommit(sqlite3 *db)

{
  return (uint)db->autoCommit;
}



