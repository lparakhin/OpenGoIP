/* FUNCTION db_fetch_row @ 08051e54 */

DB_ROW db_fetch_row(DB_RES *res)

{
  DB_ROW local_8;
  
  if (res == (DB_RES *)0x0) {
    local_8 = (DB_ROW)0x0;
  }
  else {
    local_8 = (DB_ROW)mysql_fetch_row(res);
  }
  return local_8;
}



