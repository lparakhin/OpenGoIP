/* FUNCTION sumFinalize @ 0806adec */

void sumFinalize(sqlite3_context *context)

{
  double *pdVar1;
  
                    /* Unresolved local var: SumCtx * p@[DW_OP_reg0(EAX)] */
  pdVar1 = sqlite3_aggregate_context(context,0);
  if ((pdVar1 != (double *)0x0) && (0 < *(int *)(pdVar1 + 1))) {
    if (*(char *)((int)pdVar1 + 0xc) == '\0') {
      sqlite3_result_int64(context,(longlong)ROUND(*pdVar1));
    }
    else {
      sqlite3_result_double(context,*pdVar1);
    }
  }
  return;
}



