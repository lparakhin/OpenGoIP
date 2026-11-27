/* FUNCTION sqlite3_value_bytes @ 080580ec */

/* WARNING: Unknown calling convention */

int32_t sqlite3_value_bytes(sqlite3_value *pVal)

{
  int32_t iVar1;
  
  iVar1 = sqlite3ValueBytes(pVal,'\x01');
  return iVar1;
}



