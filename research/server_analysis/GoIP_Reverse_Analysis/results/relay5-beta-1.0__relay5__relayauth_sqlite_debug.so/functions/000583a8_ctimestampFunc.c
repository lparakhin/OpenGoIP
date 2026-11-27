/* FUNCTION ctimestampFunc @ 000583a8 */

/* WARNING: Unknown calling convention */

void ctimestampFunc(sqlite3_context *context,int argc,sqlite3_value **argv)

{
  sqlite3_value *pVal;
  
  pVal = sqlite3ValueNew();
  if (pVal == (sqlite3_value *)0x0) {
    return;
  }
  sqlite3ValueSetStr(pVal,-1,&DAT_0006159d,'\x01',(_func_void_void_ptr *)0x0);
  datetimeFunc(context,1,&pVal);
  sqlite3ValueFree(pVal);
  return;
}



