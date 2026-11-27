/* FUNCTION absFunc @ 08069d40 */

void absFunc(sqlite3_context *context,int32_t argc,sqlite3_value **argv)

{
  int32_t iVar1;
  i64 iVal;
  double rVal;
  
  iVar1 = sqlite3_value_type(*argv);
  if (iVar1 == 1) {
                    /* Unresolved local var: i64 iVal@[DW_OP_reg3(EBX)] */
    iVal = sqlite3_value_int64(*argv);
    if (iVal < 0) {
      iVal = -iVal;
    }
    sqlite3_result_int64(context,iVal);
    return;
  }
  if (iVar1 == 5) {
    sqlite3_result_null(context);
    return;
  }
                    /* Unresolved local var: double rVal@[DW_OP_reg12(ST1)] */
  rVal = sqlite3_value_double(*argv);
  if (rVal < 0.0) {
    rVal = -rVal;
  }
  sqlite3_result_double(context,rVal);
  return;
}



