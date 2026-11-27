/* FUNCTION sqlite3_value_text @ 0002802c */

/* WARNING: Unknown calling convention */

uchar * sqlite3_value_text(sqlite3_value *pVal)

{
  uchar *puVar1;
  
  puVar1 = sqlite3ValueText(pVal,'\x01');
  return puVar1;
}



