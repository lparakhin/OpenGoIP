/* FUNCTION sqlite3_value_type @ 080581a4 */

int32_t sqlite3_value_type(sqlite3_value *pVal)

{
  return (uint)pVal->type;
}



