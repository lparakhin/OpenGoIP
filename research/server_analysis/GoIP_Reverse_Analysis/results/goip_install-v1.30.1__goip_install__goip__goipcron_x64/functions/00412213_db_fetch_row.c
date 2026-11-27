/* FUNCTION db_fetch_row @ 00412213 */

undefined8 db_fetch_row(long param_1)

{
  undefined8 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = mysql_fetch_row(param_1);
  }
  return uVar1;
}



