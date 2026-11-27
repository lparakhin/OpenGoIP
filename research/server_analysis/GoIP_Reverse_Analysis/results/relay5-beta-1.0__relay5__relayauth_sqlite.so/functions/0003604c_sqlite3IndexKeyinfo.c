/* FUNCTION sqlite3IndexKeyinfo @ 0003604c */

/* WARNING: Unknown calling convention */

KeyInfo * sqlite3IndexKeyinfo(Parse *pParse,Index *pIdx)

{
  int iVar1;
  KeyInfo *p;
  CollSeq *pCVar2;
  int iVar3;
  
                    /* Unresolved local var: int i@[DW_OP_reg3(EBX)]
                       Unresolved local var: int nCol@[DW_OP_reg7(EDI)]
                       Unresolved local var: int nBytes@[DW_OP_reg0(EAX)]
                       Unresolved local var: KeyInfo * pKey@[DW_OP_reg6(ESI)] */
  iVar1 = pIdx->nColumn;
  p = sqlite3Malloc(iVar1 * 5 + 0xc,1);
  if (p != (KeyInfo *)0x0) {
    iVar3 = 0;
    p->aSortOrder = (u8 *)(p->aColl + iVar1);
    if (0 < iVar1) {
      do {
                    /* Unresolved local var: char * zColl@[???] */
        pCVar2 = sqlite3LocateCollSeq(pParse,pIdx->azColl[iVar3],-1);
        p->aColl[iVar3] = pCVar2;
        p->aSortOrder[iVar3] = pIdx->aSortOrder[iVar3];
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
    p->nField = iVar1;
  }
  if (pParse->nErr == 0) {
    return p;
  }
  sqlite3FreeX(p);
  return (KeyInfo *)0x0;
}



