/* FUNCTION sqlite_exec_cmd @ 000244a0 */

int sqlite_exec_cmd(char *as_dbname,char *as_sql_cmd,void *ap_callback,void *ap_param)

{
  int iVar1;
  char *local_10;
  sqlite3 *local_c;
  
                    /* Unresolved local var: sqlite3 * lt_db@[???]
                       Unresolved local var: char * ls_zErrMsg@[???]
                       Unresolved local var: int rc@[???] */
  local_c = (sqlite3 *)0x0;
  local_10 = (char *)0x0;
  fprintf(*(FILE **)PTR_stderr_000658f8,"%s():%d: execute sql: %s\n","sqlite_exec_cmd",0x29,
          as_sql_cmd);
  iVar1 = sqlite3_open(as_dbname,&local_c);
  if (iVar1 == 0) {
    iVar1 = sqlite3_exec(local_c,as_sql_cmd,ap_callback,ap_param,&local_10);
    if (iVar1 == 0) {
      sqlite3_close(local_c);
      return 0;
    }
    fprintf(*(FILE **)PTR_stderr_000658f8,"%s:%d: sqlite exec error: %s\n","sqlite_exec_cmd",0x37,
            local_10);
    sqlite3_free(local_10);
    sqlite3_close(local_c);
  }
  else {
    fprintf(*(FILE **)PTR_stderr_000658f8,"%s:%d: sqlite open error\n","sqlite_exec_cmd",0x30);
  }
  return 1;
}



