/* FUNCTION ctimeFunc @ 0808302c */

/* WARNING: Unknown calling convention */

void ctimeFunc(sqlite3_context *context,int32_t argc,sqlite3_value **argv)

{
  sqlite3_value *pVal;
  
  pVal = sqlite3ValueNew();
  if (pVal != (sqlite3_value *)0x0) {
    sqlite3ValueSetStr(pVal,-1,&DAT_0808e6a0,'\x01',(_func_void_void_ptr *)0x0);
    timeFunc(context,1,&pVal);
    sqlite3ValueFree(pVal);
  }
  return;
}



