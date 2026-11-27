/* FUNCTION sqlite3ValueFree @ 0002bdc8 */

void sqlite3ValueFree(sqlite3_value *v)

{
  if (v == (sqlite3_value *)0x0) {
    return;
  }
  sqlite3ValueSetStr(v,0,(void *)0x0,'\x01',(_func_void_void_ptr *)0x0);
  sqlite3FreeX(v);
  return;
}



