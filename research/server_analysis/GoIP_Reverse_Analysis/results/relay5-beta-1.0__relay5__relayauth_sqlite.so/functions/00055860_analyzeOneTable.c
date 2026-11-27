/* FUNCTION analyzeOneTable @ 00055860 */

void __regparm2 analyzeOneTable(Parse *pParse,Table *pTab,int iStatCur,int iMem)

{
  int iVar1;
  Vdbe *p;
  int iDb_00;
  int iVar2;
  KeyInfo *zP3;
  int iVar3;
  int val;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_44;
  int local_40;
  int iDb;
  int addr;
  int endOfLoop;
  int topOfLoop;
  int nCol;
  int iIdxCur;
  Index *pIdx;
  Table *pTab_local;
  Parse *pParse_local;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg6(ESI)]
                       Unresolved local var: int i@[DW_OP_reg7(EDI)] */
  p = sqlite3GetVdbe(pParse);
  if ((pTab != (Table *)0x0) && (pTab->pIndex != (Index *)0x0)) {
    iDb_00 = sqlite3SchemaToIndex(pParse->db,pTab->pSchema);
    iVar2 = sqlite3AuthCheck(pParse,0x1c,pTab->zName,(char *)0x0,pParse->db->aDb[iDb_00].zName);
    if (iVar2 == 0) {
      sqlite3TableLock(pParse,iDb_00,pTab->tnum,'\0',pTab->zName);
      iVar2 = pParse->nTab;
      for (pIdx = pTab->pIndex; pIdx != (Index *)0x0; pIdx = pIdx->pNext) {
                    /* Unresolved local var: KeyInfo * pKey@[DW_OP_reg3(EBX)] */
        zP3 = sqlite3IndexKeyinfo(pParse,pIdx);
        sqlite3VdbeAddOp(p,0x30,iDb_00,0);
        sqlite3VdbeOp3(p,0xe,iVar2,pIdx->tnum,(char *)zP3,-9);
        iVar1 = pIdx->nColumn;
        iVar5 = iMem + iVar1 * 2;
        if (pParse->nMem <= iVar5) {
          pParse->nMem = iVar5 + 1;
        }
        iVar5 = 0;
        sqlite3VdbeAddOp(p,0x68,iVar2,iVar1 + 1);
        if (-1 < iVar1) {
          do {
            iVar3 = iMem + iVar5;
            iVar5 = iVar5 + 1;
            sqlite3VdbeAddOp(p,0x31,0,iVar3);
          } while (iVar5 <= iVar1);
          if (0 < iVar1) {
            iVar5 = iMem + 1 + iVar1;
            iVar3 = iVar1;
            do {
              sqlite3VdbeAddOp(p,0x85,iVar5,0);
              iVar5 = iVar5 + 1;
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
        }
        iVar5 = sqlite3VdbeMakeLabel(p);
        sqlite3VdbeAddOp(p,0x7d,iVar2,iVar5);
        iVar3 = sqlite3VdbeCurrentAddr(p);
        iVar6 = 0;
        sqlite3VdbeAddOp(p,0x2e,1,iMem);
        if (0 < iVar1) {
          iVar4 = iMem + 1 + iVar1;
          do {
            sqlite3VdbeAddOp(p,3,iVar2,iVar6);
            sqlite3VdbeAddOp(p,1,iVar4,0);
            iVar6 = iVar6 + 1;
            sqlite3VdbeAddOp(p,0x44,0x100,0);
            iVar4 = iVar4 + 1;
          } while (iVar6 < iVar1);
        }
        iVar6 = 0;
        sqlite3VdbeAddOp(p,0x5f,0,iVar5);
        if (0 < iVar1) {
          local_40 = iMem + 1 + iVar1;
          iVar4 = iMem;
          local_44 = iVar3;
          do {
            local_44 = local_44 + 3;
            iVar4 = iVar4 + 1;
            val = sqlite3VdbeAddOp(p,0x2e,1,iVar4);
            sqlite3VdbeChangeP2(p,local_44,val);
            sqlite3VdbeAddOp(p,3,iVar2,iVar6);
            iVar6 = iVar6 + 1;
            sqlite3VdbeAddOp(p,0x7c,local_40,1);
            local_40 = local_40 + 1;
          } while (iVar6 < iVar1);
        }
        sqlite3VdbeResolveLabel(p,iVar5);
        sqlite3VdbeAddOp(p,0x6e,iVar2,iVar3);
        sqlite3VdbeAddOp(p,0x1e,iVar2,0);
        sqlite3VdbeAddOp(p,1,iMem,0);
        iVar5 = sqlite3VdbeAddOp(p,0x59,0,0);
        sqlite3VdbeAddOp(p,0x17,iStatCur,0);
        sqlite3VdbeOp3(p,0x58,0,0,pTab->zName,0);
        sqlite3VdbeOp3(p,0x58,0,0,pIdx->zName,0);
        sqlite3VdbeAddOp(p,1,iMem,0);
        iVar3 = 0;
        sqlite3VdbeOp3(p,0x58,0,0," ",0);
        if (0 < iVar1) {
          iVar6 = iMem + 1;
          do {
            while( true ) {
              sqlite3VdbeAddOp(p,1,iMem,0);
              sqlite3VdbeAddOp(p,1,iVar6,0);
              sqlite3VdbeAddOp(p,0x4f,0,0);
              sqlite3VdbeAddOp(p,0x28,-1,0);
              sqlite3VdbeAddOp(p,1,iVar6,0);
              sqlite3VdbeAddOp(p,0x52,0,0);
              sqlite3VdbeAddOp(p,0x8e,0,0);
              if (iVar1 + -1 != iVar3) break;
              iVar3 = iVar3 + 1;
              sqlite3VdbeAddOp(p,0x54,iVar1 * 2 + -1,0);
              iVar6 = iVar6 + 1;
              if (iVar1 <= iVar3) goto LAB_00055bc4;
            }
            iVar3 = iVar3 + 1;
            sqlite3VdbeAddOp(p,0x5e,1,0);
            iVar6 = iVar6 + 1;
          } while (iVar3 < iVar1);
        }
LAB_00055bc4:
        sqlite3VdbeOp3(p,0x5b,3,0,"aaa",0);
        sqlite3VdbeAddOp(p,0x71,iStatCur,0);
        sqlite3VdbeJumpHere(p,iVar5);
      }
    }
  }
  return;
}



