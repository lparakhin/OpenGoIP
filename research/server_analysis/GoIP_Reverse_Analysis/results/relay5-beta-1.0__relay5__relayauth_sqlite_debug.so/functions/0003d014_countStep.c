/* FUNCTION countStep @ 0003d014 */

void countStep(sqlite3_context *context,int argc,sqlite3_value **argv)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
                    /* Unresolved local var: CountCtx * p@[DW_OP_reg3(EBX)] */
  puVar2 = sqlite3_aggregate_context(context,8);
  if (argc != 0) {
    iVar3 = sqlite3_value_type(*argv);
    if (iVar3 == 5) {
      return;
    }
  }
  if (puVar2 != (uint *)0x0) {
    uVar1 = *puVar2;
    *puVar2 = *puVar2 + 1;
    puVar2[1] = puVar2[1] + (uint)(0xfffffffe < uVar1);
  }
  return;
}



