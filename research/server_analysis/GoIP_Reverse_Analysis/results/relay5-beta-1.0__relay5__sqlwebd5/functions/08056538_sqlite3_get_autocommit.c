/* FUNCTION sqlite3_get_autocommit @ 08056538 */

int32_t sqlite3_get_autocommit(sqlite3 *db)

{
  return (uint)db->autoCommit;
}



