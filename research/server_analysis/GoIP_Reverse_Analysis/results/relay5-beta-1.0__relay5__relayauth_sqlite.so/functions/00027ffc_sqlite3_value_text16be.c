/* FUNCTION sqlite3_value_text16be @ 00027ffc */

/* WARNING: Unknown calling convention */

void * sqlite3_value_text16be(sqlite3_value *pVal)

{
  void *pvVar1;
  
  pvVar1 = sqlite3ValueText(pVal,'\x03');
  return pvVar1;
}



