/* FUNCTION absFunc @ 0003c1e8 */

void absFunc(sqlite3_context *context,int argc,sqlite3_value **argv)

{
  int iVar1;
  ulonglong iVal;
  double rVal;
  
  iVar1 = sqlite3_value_type(*argv);
  if (iVar1 == 1) {
                    /* Unresolved local var: i64 iVal@[DW_OP_reg1(ECX); DW_OP_piece: 4;
                       DW_OP_reg2(EDX); DW_OP_piece: 4] */
    iVal = sqlite3_value_int64(*argv);
    if ((longlong)iVal < 0) {
      if ((int)((iVal << 1) >> 0x20) == 0 && (iVal & 0x7fffffff) == 0) {
        sqlite3_result_error(context,"integer overflow",-1);
        return;
      }
      iVal = CONCAT44(-((int)(iVal >> 0x20) + (uint)((int)iVal != 0)),-(int)iVal);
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



