/* FUNCTION sqlite3_value_bytes16 @ 00027f64 */

/* WARNING: Unknown calling convention */

int sqlite3_value_bytes16(sqlite3_value *pVal)

{
  int iVar1;
  
  iVar1 = sqlite3ValueBytes(pVal,~-((char)sqlite3one == '\0') + 3);
  return iVar1;
}



