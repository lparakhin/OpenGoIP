/* FUNCTION db_num_rows @ 004121eb */

undefined8 db_num_rows(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = mysql_num_rows(param_1);
  }
  return uVar1;
}



