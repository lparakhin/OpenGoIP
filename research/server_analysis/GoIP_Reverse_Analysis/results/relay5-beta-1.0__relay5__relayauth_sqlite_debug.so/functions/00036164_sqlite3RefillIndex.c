/* FUNCTION sqlite3RefillIndex @ 00036164 */

void __regparm2 sqlite3RefillIndex(Parse *pParse,Index *pIndex,int memRootPage)

{
  int iCur;
  Table *pTab_00;
  int iVar1;
  int iVar2;
  Vdbe *p;
  KeyInfo *zP3;
  int p1;
  int iDb;
  int tnum;
  int addr1;
  int iIdx;
  int iTab;
  Table *pTab;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg7(EDI)]
                       Unresolved local var: KeyInfo * pKey@[DW_OP_reg0(EAX)] */
  iCur = pParse->nTab;
  pTab_00 = pIndex->pTable;
  p1 = iCur + 1;
  iVar1 = sqlite3SchemaToIndex(pParse->db,pIndex->pSchema);
  iVar2 = sqlite3AuthCheck(pParse,0x1b,pIndex->zName,(char *)0x0,pParse->db->aDb[iVar1].zName);
  if (iVar2 == 0) {
    sqlite3TableLock(pParse,iVar1,pTab_00->tnum,'\x01',pTab_00->zName);
    p = sqlite3GetVdbe(pParse);
    if (p != (Vdbe *)0x0) {
      if (memRootPage < 0) {
        tnum = pIndex->tnum;
        sqlite3VdbeAddOp(p,0x62,tnum,iVar1);
      }
      else {
        sqlite3VdbeAddOp(p,1,memRootPage,0);
        tnum = 0;
      }
      sqlite3VdbeAddOp(p,0x30,iVar1,0);
      zP3 = sqlite3IndexKeyinfo(pParse,pIndex);
      sqlite3VdbeOp3(p,9,p1,tnum,(char *)zP3,-9);
      sqlite3OpenTable(pParse,iCur,iVar1,pTab_00,0xe);
      iVar1 = sqlite3VdbeAddOp(p,0x7d,iCur,0);
      sqlite3GenerateIndexKey(p,pIndex,iCur);
      if (pIndex->onError != '\0') {
                    /* Unresolved local var: int curaddr@[DW_OP_reg0(EAX)]
                       Unresolved local var: int addr2@[DW_OP_reg3(EBX)] */
        iVar2 = sqlite3VdbeCurrentAddr(p);
        sqlite3VdbeChangeP2(p,iVar2 + -1,iVar2 + 4);
        sqlite3VdbeAddOp(p,0x26,iCur,0);
        sqlite3VdbeAddOp(p,0x28,1,0);
        sqlite3VdbeAddOp(p,0x20,p1,iVar2 + 4);
        sqlite3VdbeOp3(p,0x25,0x13,2,"indexed columns are not unique",-2);
      }
      sqlite3VdbeAddOp(p,0x6f,p1,0);
      sqlite3VdbeAddOp(p,0x6e,iCur,iVar1 + 1);
      sqlite3VdbeJumpHere(p,iVar1);
      sqlite3VdbeAddOp(p,0x1e,iCur,0);
      sqlite3VdbeAddOp(p,0x1e,p1,0);
      return;
    }
  }
  return;
}



