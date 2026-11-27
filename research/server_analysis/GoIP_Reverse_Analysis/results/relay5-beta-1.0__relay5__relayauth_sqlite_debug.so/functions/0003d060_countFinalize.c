/* FUNCTION countFinalize @ 0003d060 */

void countFinalize(sqlite3_context *context)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
                    /* Unresolved local var: CountCtx * p@[DW_OP_reg0(EAX)] */
  puVar1 = sqlite3_aggregate_context(context,0);
  uVar3 = 0;
  uVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = *puVar1;
    uVar2 = puVar1[1];
  }
  sqlite3_result_int64(context,CONCAT44(uVar2,uVar3));
  return;
}



