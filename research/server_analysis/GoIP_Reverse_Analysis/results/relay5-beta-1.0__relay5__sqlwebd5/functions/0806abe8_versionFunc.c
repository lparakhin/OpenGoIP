/* FUNCTION versionFunc @ 0806abe8 */

/* WARNING: Unknown calling convention */

void versionFunc(sqlite3_context *context,int32_t argc,sqlite3_value **argv)

{
  sqlite3_result_text(context,"3.2.8",-1,(_func_void_void_ptr *)0x0);
  return;
}



