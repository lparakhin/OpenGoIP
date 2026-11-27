/* FUNCTION minmaxStep @ 0806aa0c */

void minmaxStep(sqlite3_context *context,int32_t argc,sqlite3_value **argv)

{
  sqlite3_value *pVal;
  int32_t iVar1;
  Mem *pMem1;
  CollSeq *pColl_00;
  void *pvVar2;
  CollSeq *pColl;
  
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
  if (pMem1->flags != 0) {
                    /* Unresolved local var: int32_t max@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t cmp@[DW_OP_reg0(EAX)] */
    pColl_00 = sqlite3GetFuncCollSeq(context);
    pvVar2 = sqlite3_user_data(context);
    iVar1 = sqlite3MemCompare(pMem1,pVal,pColl_00);
    if (pvVar2 == (void *)0xffffffff) {
      if (-1 < iVar1) {
        return;
      }
    }
    else if (iVar1 < 1) {
      return;
    }
  }
  sqlite3VdbeMemCopy(pMem1,pVal);
  return;
}



