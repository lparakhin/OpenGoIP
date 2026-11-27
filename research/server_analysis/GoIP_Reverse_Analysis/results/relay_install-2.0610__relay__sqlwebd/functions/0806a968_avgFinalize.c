/* FUNCTION avgFinalize @ 0806a968 */

void avgFinalize(sqlite3_context *context)

{
  double *pdVar1;
  
                    /* Unresolved local var: SumCtx * p@[DW_OP_reg0(EAX)] */
  pdVar1 = sqlite3_aggregate_context(context,0);
  if ((pdVar1 != (double *)0x0) && (0 < *(int *)(pdVar1 + 1))) {
    sqlite3_result_double(context,*pdVar1 / (double)*(int *)(pdVar1 + 1));
  }
  return;
}



