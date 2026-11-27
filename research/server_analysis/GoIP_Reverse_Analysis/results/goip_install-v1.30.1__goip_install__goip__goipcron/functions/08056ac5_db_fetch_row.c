/* FUNCTION db_fetch_row @ 08056ac5 */

undefined4 db_fetch_row(int param_1)

{
  undefined4 local_8;
  
  if (param_1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = mysql_fetch_row(param_1);
  }
  return local_8;
}



