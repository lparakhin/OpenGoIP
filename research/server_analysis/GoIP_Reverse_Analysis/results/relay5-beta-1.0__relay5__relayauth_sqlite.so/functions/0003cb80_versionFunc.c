/* FUNCTION versionFunc @ 0003cb80 */

/* WARNING: Unknown calling convention */

void versionFunc(sqlite3_context *context,int argc,sqlite3_value **argv)

{
  sqlite3_result_text(context,"3.3.8",-1,(_func_void_void_ptr *)0x0);
  return;
}



