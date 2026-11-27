/* FUNCTION db_num_rows @ 08051e2c */

int db_num_rows(DB_RES *res)

{
  int local_8;
  
  if (res == (DB_RES *)0x0) {
    local_8 = 0;
  }
  else {
    local_8 = mysql_num_rows(res);
  }
  return local_8;
}



