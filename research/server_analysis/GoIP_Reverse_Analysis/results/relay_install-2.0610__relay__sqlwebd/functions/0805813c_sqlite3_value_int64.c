/* FUNCTION sqlite3_value_int64 @ 0805813c */

/* WARNING: Unknown calling convention */

sqlite_int64 sqlite3_value_int64(sqlite3_value *pVal)

{
  i64 iVar1;
  
  iVar1 = sqlite3VdbeIntValue(pVal);
  return iVar1;
}



