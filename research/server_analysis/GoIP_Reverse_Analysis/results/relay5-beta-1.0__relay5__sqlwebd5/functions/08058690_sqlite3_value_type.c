/* FUNCTION sqlite3_value_type @ 08058690 */

int32_t sqlite3_value_type(sqlite3_value *pVal)

{
  return (uint)pVal->type;
}



