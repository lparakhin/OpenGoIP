/* FUNCTION avgFinalize @ 0003cf74 */

void avgFinalize(sqlite3_context *context)

{
  double *pdVar1;
  double *pdVar2;
  
                    /* Unresolved local var: SumCtx * p@[DW_OP_reg0(EAX)] */
  pdVar2 = sqlite3_aggregate_context(context,0);
  if (pdVar2 != (double *)0x0) {
    pdVar1 = pdVar2 + 2;
    if (-1 < *(int *)((int)pdVar2 + 0x14)) {
      if (*(int *)((int)pdVar2 + 0x14) < 1) {
        if (*(int *)pdVar1 != 0) {
          sqlite3_result_double(context,*pdVar2 / (double)(longlong)*pdVar1);
        }
      }
      else {
        sqlite3_result_double(context,*pdVar2 / (double)(longlong)*pdVar1);
      }
    }
  }
  return;
}



