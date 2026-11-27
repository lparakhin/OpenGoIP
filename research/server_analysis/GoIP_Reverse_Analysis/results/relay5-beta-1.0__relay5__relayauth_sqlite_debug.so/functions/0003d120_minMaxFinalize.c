/* FUNCTION minMaxFinalize @ 0003d120 */

void minMaxFinalize(sqlite3_context *context)

{
  Mem *pValue;
  
                    /* Unresolved local var: sqlite3_value * pRes@[DW_OP_reg3(EBX)] */
  pValue = sqlite3_aggregate_context(context,0);
  if (pValue == (Mem *)0x0) {
    return;
  }
  if (pValue->flags == 0) {
    sqlite3VdbeMemRelease(pValue);
    return;
  }
  sqlite3_result_value(context,pValue);
  sqlite3VdbeMemRelease(pValue);
  return;
}



