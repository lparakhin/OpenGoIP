/* FUNCTION sqlite3_value_text16be @ 08058668 */

/* WARNING: Unknown calling convention */

void * sqlite3_value_text16be(sqlite3_value *pVal)

{
  void *pvVar1;
  
  pvVar1 = sqlite3ValueText(pVal,'\x03');
  return pvVar1;
}



