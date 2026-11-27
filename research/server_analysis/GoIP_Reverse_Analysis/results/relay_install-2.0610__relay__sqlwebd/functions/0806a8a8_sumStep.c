/* FUNCTION sumStep @ 0806a8a8 */

void sumStep(sqlite3_context *context,int32_t argc,sqlite3_value **argv)

{
  double *pdVar1;
  int32_t iVar2;
  double dVar3;
  
                    /* Unresolved local var: SumCtx * p@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t type@[DW_OP_reg6(ESI)] */
  pdVar1 = sqlite3_aggregate_context(context,0x10);
  iVar2 = sqlite3_value_type(*argv);
  if ((pdVar1 != (double *)0x0) && (iVar2 != 5)) {
    dVar3 = sqlite3_value_double(*argv);
    *(int *)(pdVar1 + 1) = *(int *)(pdVar1 + 1) + 1;
    *pdVar1 = dVar3 + *pdVar1;
    if (iVar2 == 2) {
      *(undefined1 *)((int)pdVar1 + 0xc) = 1;
    }
  }
  return;
}



