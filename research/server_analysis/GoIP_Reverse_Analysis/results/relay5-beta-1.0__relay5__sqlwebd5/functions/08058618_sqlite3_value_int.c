/* FUNCTION sqlite3_value_int @ 08058618 */

/* WARNING: Unknown calling convention */

int32_t sqlite3_value_int(sqlite3_value *pVal)

{
  i64 iVar1;
  
  iVar1 = sqlite3VdbeIntValue(pVal);
  return (int32_t)iVar1;
}



