/* FUNCTION sqlite3RefillIndex @ 08065250 */

void sqlite3RefillIndex(Parse *pParse,Index *pIndex,int32_t memRootPage)

{
  int p1;
  Table *pTab_00;
  int iCur;
  int32_t iVar1;
  Vdbe *p;
  int32_t iVar2;
  Vdbe *v;
  int32_t addr1;
  int32_t iIdx;
  Table *pTab;
  
                    /* Unresolved local var: int32_t iTab@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t tnum@[DW_OP_reg3(EBX)] */
  pTab_00 = pIndex->pTable;
  iCur = pParse->nTab;
  p1 = iCur + 1;
  iVar1 = sqlite3AuthCheck(pParse,0x1b,pIndex->zName,(char *)0x0,pParse->db->aDb[pIndex->iDb].zName)
  ;
  if (iVar1 == 0) {
    iVar1 = sqlite3CheckIndexCollSeq(pParse,pIndex);
    if (iVar1 == 0) {
      p = sqlite3GetVdbe(pParse);
      if (p != (Vdbe *)0x0) {
        if (memRootPage < 0) {
          iVar1 = pIndex->tnum;
          sqlite3VdbeAddOp(p,0x36,iVar1,(uint)pIndex->iDb);
        }
        else {
          sqlite3VdbeAddOp(p,0x2e,memRootPage,0);
          iVar1 = 0;
        }
        sqlite3VdbeAddOp(p,0x27,(uint)pIndex->iDb,0);
        sqlite3VdbeOp3(p,0x15,p1,iVar1,(char *)&pIndex->keyInfo,-6);
        sqlite3OpenTableForReading(p,iCur,pTab_00);
        iVar1 = sqlite3VdbeAddOp(p,0x30,iCur,0);
        sqlite3GenerateIndexKey(p,pIndex,iCur);
        if (pIndex->onError != '\0') {
                    /* Unresolved local var: int32_t curaddr@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t addr2@[DW_OP_reg3(EBX)] */
          iVar2 = sqlite3VdbeCurrentAddr(p);
          sqlite3VdbeChangeP2(p,iVar2 + -1,iVar2 + 4);
          sqlite3VdbeAddOp(p,0x3c,iCur,0);
          sqlite3VdbeAddOp(p,0x32,1,0);
          sqlite3VdbeAddOp(p,0xf,p1,iVar2 + 4);
          sqlite3VdbeOp3(p,0x1a,0x13,2,"indexed columns are not unique",-2);
        }
        sqlite3VdbeAddOp(p,5,p1,0);
        sqlite3VdbeAddOp(p,0x6c,iCur,iVar1 + 1);
        sqlite3VdbeJumpHere(p,iVar1);
        sqlite3VdbeAddOp(p,0x65,iCur,0);
        sqlite3VdbeAddOp(p,0x65,p1,0);
      }
    }
  }
  return;
}



