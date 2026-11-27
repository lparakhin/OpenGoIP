/* FUNCTION sqlite3TableAffinityStr @ 0806b38c */

void sqlite3TableAffinityStr(Vdbe *v,Table *pTab)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (pTab->zColAff == (char *)0x0) {
                    /* Unresolved local var: char * zColAff@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t i@[DW_OP_reg1(ECX)] */
    pcVar1 = sqlite3Malloc(pTab->nCol + 1);
    if (pcVar1 == (char *)0x0) {
      return;
    }
    iVar3 = 0;
    iVar2 = pTab->nCol;
    if (0 < iVar2) {
      iVar4 = 0;
      do {
        pcVar1[iVar3] = (&pTab->aCol->affinity)[iVar4];
        iVar2 = pTab->nCol;
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x14;
      } while (iVar3 < iVar2);
    }
    pcVar1[iVar2] = '\0';
    pTab->zColAff = pcVar1;
  }
  sqlite3VdbeChangeP3(v,-1,pTab->zColAff,0);
  return;
}



