/* FUNCTION sqlite3_value_int @ 00028010 */

/* WARNING: Unknown calling convention */

int sqlite3_value_int(sqlite3_value *pVal)

{
  i64 iVar1;
  
  iVar1 = sqlite3VdbeIntValue(pVal);
  return (int)iVar1;
}



