/* FUNCTION sqlite3IndexAffinityStr @ 0003d9c0 */

void sqlite3IndexAffinityStr(Vdbe *v,Index *pIdx)

{
  Table *pTVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  
  if (pIdx->zColAff == (char *)0x0) {
                    /* Unresolved local var: int n@[DW_OP_reg3(EBX)]
                       Unresolved local var: Table * pTab@[DW_OP_reg7(EDI)] */
    pTVar1 = pIdx->pTable;
    pcVar3 = sqlite3Malloc(pIdx->nColumn + 1,1);
    pIdx->zColAff = pcVar3;
    if (pcVar3 == (char *)0x0) {
      return;
    }
    iVar4 = pIdx->nColumn;
    iVar5 = 0;
    bVar7 = false;
    bVar6 = iVar4 == 0;
    iVar2 = iVar4;
    while (!bVar6 && bVar7 == iVar2 < 0) {
      pIdx->zColAff[iVar5] = pTVar1->aCol[pIdx->aiColumn[iVar5]].affinity;
      iVar4 = pIdx->nColumn;
      iVar5 = iVar5 + 1;
      bVar7 = SBORROW4(iVar4,iVar5);
      iVar2 = iVar4 - iVar5;
      bVar6 = iVar4 == iVar5;
    }
    pIdx->zColAff[iVar4] = '\0';
  }
  sqlite3VdbeChangeP3(v,-1,pIdx->zColAff,0);
  return;
}



