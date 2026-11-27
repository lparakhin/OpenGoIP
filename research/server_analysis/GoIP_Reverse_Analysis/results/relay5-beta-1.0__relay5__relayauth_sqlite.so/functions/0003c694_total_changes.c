/* FUNCTION total_changes @ 0003c694 */

void total_changes(sqlite3_context *context,int arg,sqlite3_value **argv)

{
  sqlite3 *db;
  int iVal;
  
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg0(EAX)] */
  db = sqlite3_user_data(context);
  iVal = sqlite3_total_changes(db);
  sqlite3_result_int(context,iVal);
  return;
}



