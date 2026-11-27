/* FUNCTION sqlite3_value_text16 @ 08058648 */

/* WARNING: Unknown calling convention */

void * sqlite3_value_text16(sqlite3_value *pVal)

{
  void *pvVar1;
  
  pvVar1 = sqlite3ValueText(pVal,((char)sqlite3one == '\0') + '\x02');
  return pvVar1;
}



