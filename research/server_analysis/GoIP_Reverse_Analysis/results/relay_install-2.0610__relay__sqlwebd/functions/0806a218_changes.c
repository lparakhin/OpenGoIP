/* FUNCTION changes @ 0806a218 */

void changes(sqlite3_context *context,int32_t arg,sqlite3_value **argv)

{
  sqlite3 *db;
  int32_t iVal;
  
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg0(EAX)] */
  db = sqlite3_user_data(context);
  iVal = sqlite3_changes(db);
  sqlite3_result_int(context,iVal);
  return;
}



