/* FUNCTION sqlite3_value_bytes @ 00027f50 */

/* WARNING: Unknown calling convention */

int sqlite3_value_bytes(sqlite3_value *pVal)

{
  int iVar1;
  
  iVar1 = sqlite3ValueBytes(pVal,'\x01');
  return iVar1;
}



