/* FUNCTION sqlite3ValueSetStr @ 0805b968 */

void sqlite3ValueSetStr(sqlite3_value *v,int32_t n,void *z,u8 enc,_func_void_void_ptr *xDel)

{
  if (v == (sqlite3_value *)0x0) {
    return;
  }
  sqlite3VdbeMemSetStr(v,z,n,enc,xDel);
  return;
}



