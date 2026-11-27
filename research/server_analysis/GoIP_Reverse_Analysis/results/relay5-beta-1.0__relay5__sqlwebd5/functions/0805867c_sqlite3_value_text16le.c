/* FUNCTION sqlite3_value_text16le @ 0805867c */

/* WARNING: Unknown calling convention */

void * sqlite3_value_text16le(sqlite3_value *pVal)

{
  void *pvVar1;
  
  pvVar1 = sqlite3ValueText(pVal,'\x02');
  return pvVar1;
}



