/* FUNCTION sumFinalize @ 0003cef8 */

void sumFinalize(sqlite3_context *context)

{
  double *pdVar1;
  
                    /* Unresolved local var: SumCtx * p@[DW_OP_reg0(EAX)] */
  pdVar1 = sqlite3_aggregate_context(context,0);
  if (pdVar1 != (double *)0x0) {
    if (-1 < *(int *)((int)pdVar1 + 0x14)) {
      if ((*(int *)((int)pdVar1 + 0x14) < 1) && (*(int *)(pdVar1 + 2) == 0)) {
        return;
      }
      if (*(char *)(pdVar1 + 3) == '\0') {
        if (*(char *)((int)pdVar1 + 0x19) == '\0') {
          sqlite3_result_int64(context,(i64)pdVar1[1]);
        }
        else {
          sqlite3_result_double(context,*pdVar1);
        }
      }
      else {
        sqlite3_result_error(context,"integer overflow",-1);
      }
    }
  }
  return;
}



