/* FUNCTION sqlite3GetTransientValue @ 08054ff4 */

sqlite3_value * sqlite3GetTransientValue(sqlite3 *db)

{
  sqlite3_value *psVar1;
  
  psVar1 = db->pValue;
  if (psVar1 == (sqlite3_value *)0x0) {
    psVar1 = sqlite3ValueNew();
    db->pValue = psVar1;
  }
  return psVar1;
}



