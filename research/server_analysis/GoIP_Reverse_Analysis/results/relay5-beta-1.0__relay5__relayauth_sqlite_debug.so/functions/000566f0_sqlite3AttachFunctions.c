/* FUNCTION sqlite3AttachFunctions @ 000566f0 */

void sqlite3AttachFunctions(sqlite3 *db)

{
  sqlite3CreateFunc(db,"sqlite_attach",3,1,db,attachFunc,
                    (_func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr *)0x0,
                    (_func_void_sqlite3_context_ptr *)0x0);
  sqlite3CreateFunc(db,"sqlite_detach",1,1,db,detachFunc,
                    (_func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr *)0x0,
                    (_func_void_sqlite3_context_ptr *)0x0);
  return;
}



