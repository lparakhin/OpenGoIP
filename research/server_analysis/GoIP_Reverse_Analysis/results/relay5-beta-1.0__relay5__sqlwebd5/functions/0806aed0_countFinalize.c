/* FUNCTION countFinalize @ 0806aed0 */

void countFinalize(sqlite3_context *context)

{
  int32_t *piVar1;
  int32_t iVal;
  
                    /* Unresolved local var: CountCtx * p@[DW_OP_reg0(EAX)] */
  piVar1 = sqlite3_aggregate_context(context,0);
  iVal = 0;
  if (piVar1 != (int32_t *)0x0) {
    iVal = *piVar1;
  }
  sqlite3_result_int(context,iVal);
  return;
}



