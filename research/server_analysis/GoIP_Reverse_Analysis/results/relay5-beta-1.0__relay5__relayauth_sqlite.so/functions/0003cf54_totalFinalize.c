/* FUNCTION totalFinalize @ 0003cf54 */

void totalFinalize(sqlite3_context *context)

{
  double *pdVar1;
  
                    /* Unresolved local var: SumCtx * p@[DW_OP_reg0(EAX)] */
  pdVar1 = sqlite3_aggregate_context(context,0);
  if (pdVar1 == (double *)0x0) {
    sqlite3_result_double(context,0.0);
    return;
  }
  sqlite3_result_double(context,*pdVar1);
  return;
}



