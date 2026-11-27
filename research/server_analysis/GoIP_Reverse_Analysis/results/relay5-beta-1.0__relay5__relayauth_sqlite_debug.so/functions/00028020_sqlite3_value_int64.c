/* FUNCTION sqlite3_value_int64 @ 00028020 */

/* WARNING: Unknown calling convention */

sqlite_int64 sqlite3_value_int64(sqlite3_value *pVal)

{
  i64 iVar1;
  
  iVar1 = sqlite3VdbeIntValue(pVal);
  return iVar1;
}



