/* FUNCTION countStep @ 0806a9a4 */

void countStep(sqlite3_context *context,int32_t argc,sqlite3_value **argv)

{
  int *piVar1;
  int32_t iVar2;
  
                    /* Unresolved local var: CountCtx * p@[DW_OP_reg3(EBX)] */
  piVar1 = sqlite3_aggregate_context(context,4);
  if (((argc == 0) || (iVar2 = sqlite3_value_type(*argv), iVar2 != 5)) && (piVar1 != (int *)0x0)) {
    *piVar1 = *piVar1 + 1;
  }
  return;
}



