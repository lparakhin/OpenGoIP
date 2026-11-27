/* FUNCTION minmaxStep @ 0003d090 */

void minmaxStep(sqlite3_context *context,int argc,sqlite3_value **argv)

{
  sqlite3_value *pVal;
  int iVar1;
  Mem *pMem1;
  CollSeq *pColl;
  void *pvVar2;
  
                    /* Unresolved local var: Mem * pArg@[DW_OP_reg3(EBX)]
                       Unresolved local var: Mem * pBest@[DW_OP_reg7(EDI)] */
  pVal = *argv;
  iVar1 = sqlite3_value_type(pVal);
  if (iVar1 == 5) {
    return;
  }
  pMem1 = sqlite3_aggregate_context(context,0x40);
  if (pMem1 == (Mem *)0x0) {
    return;
  }
  if (pMem1->flags == 0) {
LAB_0003d0ca:
    sqlite3VdbeMemCopy(pMem1,pVal);
    return;
  }
                    /* Unresolved local var: int max@[DW_OP_reg6(ESI)]
                       Unresolved local var: int cmp@[DW_OP_reg0(EAX)]
                       Unresolved local var: CollSeq * pColl@[???] */
  pColl = sqlite3GetFuncCollSeq(context);
  pvVar2 = sqlite3_user_data(context);
  iVar1 = sqlite3MemCompare(pMem1,pVal,pColl);
  if (pvVar2 == (void *)0xffffffff) {
    if (iVar1 < 0) goto LAB_0003d0ca;
  }
  else if (0 < iVar1) goto LAB_0003d0ca;
  return;
}



