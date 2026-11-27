/* FUNCTION db_close @ 08051ee7 */

void db_close(DB *conn)

{
  mysql_close(conn);
  return;
}



