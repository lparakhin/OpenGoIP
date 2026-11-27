/* FUNCTION sqlite3_value_type @ 00028024 */

int sqlite3_value_type(sqlite3_value *pVal)

{
  return (uint)pVal->type;
}



