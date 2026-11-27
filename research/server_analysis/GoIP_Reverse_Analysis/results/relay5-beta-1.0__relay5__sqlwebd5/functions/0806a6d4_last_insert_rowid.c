/* FUNCTION last_insert_rowid @ 0806a6d4 */

void last_insert_rowid(sqlite3_context *context,int32_t arg,sqlite3_value **argv)

{
  sqlite3 *db;
  sqlite_int64 iVal;
  
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg0(EAX)] */
  db = sqlite3_user_data(context);
  iVal = sqlite3_last_insert_rowid(db);
  sqlite3_result_int64(context,iVal);
  return;
}



