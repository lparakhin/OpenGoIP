/* FUNCTION db_num_rows @ 08056a9d */

undefined4 db_num_rows(int param_1)

{
  undefined4 local_8;
  
  if (param_1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = mysql_num_rows(param_1);
  }
  return local_8;
}



