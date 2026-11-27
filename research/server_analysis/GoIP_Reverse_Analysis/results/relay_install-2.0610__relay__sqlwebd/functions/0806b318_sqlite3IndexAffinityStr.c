/* FUNCTION sqlite3IndexAffinityStr @ 0806b318 */

void sqlite3IndexAffinityStr(Vdbe *v,Index *pIdx)

{
  Table *pTVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  if (pIdx->zColAff == (char *)0x0) {
                    /* Unresolved local var: int32_t n@[DW_OP_reg3(EBX)]
                       Unresolved local var: Table * pTab@[DW_OP_reg7(EDI)] */
    pTVar1 = pIdx->pTable;
    pcVar2 = sqlite3Malloc(pIdx->nColumn + 1);
    pIdx->zColAff = pcVar2;
    if (pcVar2 == (char *)0x0) {
      return;
    }
    iVar4 = 0;
    iVar3 = pIdx->nColumn;
    if (0 < iVar3) {
      do {
        pIdx->zColAff[iVar4] = pTVar1->aCol[pIdx->aiColumn[iVar4]].affinity;
        iVar3 = pIdx->nColumn;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar3);
    }
    pIdx->zColAff[iVar3] = '\0';
  }
  sqlite3VdbeChangeP3(v,-1,pIdx->zColAff,0);
  return;
}



