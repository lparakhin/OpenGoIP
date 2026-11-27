/* FUNCTION db_free_result @ 08051e7c */

void db_free_result(DB_RES *res)

{
  free_i = free_i + 1;
  dlog(0,"db_free_result","mysql.c",0x25,"free:%d, remain:%d",free_i,malloc_i - free_i);
  mysql_free_result(res);
  return;
}



