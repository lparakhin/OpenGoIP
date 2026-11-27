/* FUNCTION sqlite3CompleteInsertion @ 0806cc30 */

void sqlite3CompleteInsertion
               (Parse *pParse,Table *pTab,int32_t base,char *aIdxUsed,int32_t rowidChng,
               int32_t isUpdate,int32_t newIdx)

{
  Index *pIVar1;
  Vdbe *p;
  int iVar2;
  int p1;
  Vdbe *v;
  int32_t newIdx_local;
  int32_t isUpdate_local;
  int32_t rowidChng_local;
  int32_t base_local;
  Table *pTab_local;
  Parse *pParse_local;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t nIdx@[DW_OP_reg2(EDX)]
                       Unresolved local var: Index * pIdx@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t pik_flags@[DW_OP_reg0(EAX)] */
  p = sqlite3GetVdbe(pParse);
  iVar2 = 0;
  for (pIVar1 = pTab->pIndex; pIVar1 != (Index *)0x0; pIVar1 = pIVar1->pNext) {
    iVar2 = iVar2 + 1;
  }
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    p1 = base + 1 + iVar2;
    do {
      if ((aIdxUsed == (char *)0x0) || (aIdxUsed[iVar2] != '\0')) {
        sqlite3VdbeAddOp(p,5,p1,0);
      }
      p1 = p1 + -1;
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
  }
  sqlite3VdbeAddOp(p,0x3f,pTab->nCol,0);
  sqlite3TableAffinityStr(p,pTab);
  if (-1 < newIdx) {
    sqlite3VdbeAddOp(p,10,1,0);
    sqlite3VdbeAddOp(p,10,1,0);
    sqlite3VdbeAddOp(p,0x5d,newIdx,0);
  }
  if (pParse->nested == '\0') {
    iVar2 = (uint)(isUpdate == 0) * 2 + 1;
  }
  else {
    iVar2 = 0;
  }
  sqlite3VdbeAddOp(p,0x5d,base,iVar2);
  if ((isUpdate == 0) || (rowidChng == 0)) {
    return;
  }
  sqlite3VdbeAddOp(p,0x19,1,0);
  return;
}



