/* FUNCTION sqlite3_value_bytes16 @ 080585ec */

/* WARNING: Unknown calling convention */

int32_t sqlite3_value_bytes16(sqlite3_value *pVal)

{
  int32_t iVar1;
  
  iVar1 = sqlite3ValueBytes(pVal,((char)sqlite3one == '\0') + '\x02');
  return iVar1;
}



