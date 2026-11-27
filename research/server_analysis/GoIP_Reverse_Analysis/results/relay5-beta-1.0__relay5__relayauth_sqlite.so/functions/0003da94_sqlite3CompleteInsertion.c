/* FUNCTION sqlite3CompleteInsertion @ 0003da94 */

void sqlite3CompleteInsertion
               (Parse *pParse,Table *pTab,int base,char *aIdxUsed,int rowidChng,int isUpdate,
               int newIdx)

{
  Vdbe *p;
  Index *pIVar1;
  int iVar2;
  int iVar3;
  Vdbe *v;
  int newIdx_local;
  int isUpdate_local;
  int rowidChng_local;
  int base_local;
  Table *pTab_local;
  Parse *pParse_local;
  
                    /* Unresolved local var: int i@[DW_OP_reg3(EBX)]
                       Unresolved local var: int nIdx@[DW_OP_reg2(EDX)]
                       Unresolved local var: Index * pIdx@[DW_OP_reg0(EAX)]
                       Unresolved local var: int pik_flags@[DW_OP_reg0(EAX)] */
  p = sqlite3GetVdbe(pParse);
  iVar2 = 0;
  for (pIVar1 = pTab->pIndex; pIVar1 != (Index *)0x0; pIVar1 = pIVar1->pNext) {
    iVar2 = iVar2 + 1;
  }
  iVar3 = iVar2 + -1;
  if (-1 < iVar3) {
    iVar2 = iVar2 + base;
    do {
      while ((aIdxUsed == (char *)0x0 || (aIdxUsed[iVar3] != '\0'))) {
        sqlite3VdbeAddOp(p,0x6f,iVar2,0);
        iVar2 = iVar2 + -1;
        iVar3 = iVar3 + -1;
        if (iVar3 < 0) goto LAB_0003db16;
      }
      iVar2 = iVar2 + -1;
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
  }
LAB_0003db16:
  sqlite3VdbeAddOp(p,0x5b,pTab->nCol,0);
  sqlite3TableAffinityStr(p,pTab);
  if (-1 < newIdx) {
    sqlite3VdbeAddOp(p,0x5e,1,0);
    sqlite3VdbeAddOp(p,0x5e,1,0);
    sqlite3VdbeAddOp(p,0x71,newIdx,0);
  }
  iVar2 = 0;
  if (pParse->nested == '\0') {
    iVar2 = (-(uint)(isUpdate == 0) & 0xfffffffe) + 5;
  }
  sqlite3VdbeAddOp(p,0x71,base,iVar2);
  if (pParse->nested == '\0') {
    sqlite3VdbeChangeP3(p,-1,pTab->zName,-2);
  }
  if ((isUpdate == 0) || (rowidChng == 0)) {
    return;
  }
  sqlite3VdbeAddOp(p,0xb,1,0);
  return;
}



