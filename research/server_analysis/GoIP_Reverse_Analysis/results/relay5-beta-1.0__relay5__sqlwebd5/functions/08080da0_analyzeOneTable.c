/* FUNCTION analyzeOneTable @ 08080da0 */

/* WARNING: Unknown calling convention */

void analyzeOneTable(Parse *pParse,Table *pTab,int32_t iStatCur,int32_t iMem)

{
  Index *pIVar1;
  int iVar2;
  Vdbe *p;
  int32_t iVar3;
  int32_t iVar4;
  int32_t iVar5;
  int32_t iVar6;
  int iVar7;
  int iVar8;
  int local_38;
  int32_t local_34;
  int32_t addr;
  int32_t endOfLoop;
  int32_t topOfLoop;
  int32_t nCol;
  int32_t iIdxCur;
  Index *pIdx;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t i@[DW_OP_reg7(EDI)] */
  p = sqlite3GetVdbe(pParse);
  if (((pTab != (Table *)0x0) && (pTab->pIndex != (Index *)0x0)) &&
     (iVar3 = sqlite3AuthCheck(pParse,0x1c,pTab->zName,(char *)0x0,pParse->db->aDb[pTab->iDb].zName)
     , iVar3 == 0)) {
    iVar3 = pParse->nTab;
    for (pIVar1 = pTab->pIndex; pIVar1 != (Index *)0x0; pIVar1 = pIVar1->pNext) {
      sqlite3VdbeAddOp(p,0x27,(uint)pIVar1->iDb,0);
      sqlite3VdbeOp3(p,0x16,iVar3,pIVar1->tnum,(char *)&pIVar1->keyInfo,-6);
      iVar2 = pIVar1->nColumn;
      iVar8 = iMem + iVar2 * 2;
      if (pParse->nMem <= iVar8) {
        pParse->nMem = iVar8 + 1;
      }
      iVar8 = 0;
      sqlite3VdbeAddOp(p,0x10,iVar3,iVar2 + 1);
      if (-1 < iVar2) {
        do {
          iVar7 = iMem + iVar8;
          iVar8 = iVar8 + 1;
          sqlite3VdbeAddOp(p,0x46,0,iVar7);
        } while (iVar8 <= iVar2);
        if (0 < iVar2) {
          iVar8 = iVar2 + 1 + iMem;
          iVar7 = iVar2;
          do {
            sqlite3VdbeAddOp(p,0x34,iVar8,0);
            iVar8 = iVar8 + 1;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
      }
      iVar4 = sqlite3VdbeMakeLabel(p);
      sqlite3VdbeAddOp(p,0x30,iVar3,iVar4);
      iVar5 = sqlite3VdbeCurrentAddr(p);
      iVar8 = 0;
      sqlite3VdbeAddOp(p,0x35,iMem,0);
      if (0 < iVar2) {
        iVar7 = iVar2 + 1 + iMem;
        do {
          sqlite3VdbeAddOp(p,0x60,iVar3,iVar8);
          sqlite3VdbeAddOp(p,0x2e,iVar7,0);
          iVar8 = iVar8 + 1;
          sqlite3VdbeAddOp(p,0x4b,0x100,0);
          iVar7 = iVar7 + 1;
        } while (iVar8 < iVar2);
      }
      iVar8 = 0;
      sqlite3VdbeAddOp(p,0x42,0,iVar4);
      if (0 < iVar2) {
        local_34 = iVar2 + 1 + iMem;
        iVar7 = iMem;
        local_38 = iVar5;
        do {
          local_38 = local_38 + 3;
          iVar7 = iVar7 + 1;
          iVar6 = sqlite3VdbeAddOp(p,0x35,iVar7,0);
          sqlite3VdbeChangeP2(p,local_38,iVar6);
          sqlite3VdbeAddOp(p,0x60,iVar3,iVar8);
          iVar8 = iVar8 + 1;
          sqlite3VdbeAddOp(p,0x6b,local_34,1);
          local_34 = local_34 + 1;
        } while (iVar8 < iVar2);
      }
      sqlite3VdbeResolveLabel(p,iVar4);
      sqlite3VdbeAddOp(p,0x6c,iVar3,iVar5);
      sqlite3VdbeAddOp(p,0x65,iVar3,0);
      sqlite3VdbeAddOp(p,0x2e,iMem,0);
      iVar4 = sqlite3VdbeAddOp(p,0x67,0,0);
      sqlite3VdbeAddOp(p,0x2a,iStatCur,0);
      sqlite3VdbeOp3(p,0x5f,0,0,pTab->zName,0);
      sqlite3VdbeOp3(p,0x5f,0,0,pIVar1->zName,0);
      sqlite3VdbeAddOp(p,0x2e,iMem,0);
      iVar8 = 0;
      sqlite3VdbeOp3(p,0x5f,0,0," ",0);
      if (0 < iVar2) {
        iVar7 = iMem;
        do {
          iVar7 = iVar7 + 1;
          sqlite3VdbeAddOp(p,0x2e,iMem,0);
          sqlite3VdbeAddOp(p,0x2e,iVar7,0);
          sqlite3VdbeAddOp(p,0x56,0,0);
          sqlite3VdbeAddOp(p,0x32,-1,0);
          sqlite3VdbeAddOp(p,0x2e,iVar7,0);
          sqlite3VdbeAddOp(p,0x59,0,0);
          if (iVar8 == iVar2 + -1) {
            iVar6 = 0x5b;
            iVar5 = iVar2 * 2 + -1;
          }
          else {
            iVar6 = 10;
            iVar5 = 1;
          }
          iVar8 = iVar8 + 1;
          sqlite3VdbeAddOp(p,iVar6,iVar5,0);
        } while (iVar8 < iVar2);
      }
      sqlite3VdbeOp3(p,0x3f,3,0,"ttt",0);
      sqlite3VdbeAddOp(p,0x5d,iStatCur,0);
      sqlite3VdbeJumpHere(p,iVar4);
    }
  }
  return;
}



