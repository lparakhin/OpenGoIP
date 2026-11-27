/* FUNCTION sqlite3ValueSetStr @ 0002bd98 */

void sqlite3ValueSetStr(sqlite3_value *v,int n,void *z,u8 enc,_func_void_void_ptr *xDel)

{
  if (v == (sqlite3_value *)0x0) {
    return;
  }
  sqlite3VdbeMemSetStr(v,z,n,enc,xDel);
  return;
}



