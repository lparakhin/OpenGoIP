/* FUNCTION selectReadsTable @ 0806b8dc */

int32_t selectReadsTable(Select *p,int32_t iDb,int32_t iTab)

{
  int32_t iVar1;
  SrcList *pSVar2;
  SrcList_item *pSVar3;
  int iVar4;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: SrcList_item * pItem@[DW_OP_reg3(EBX)] */
  pSVar2 = p->pSrc;
  if (pSVar2 != (SrcList *)0x0) {
    iVar4 = 0;
    pSVar3 = pSVar2->a;
    if (0 < pSVar2->nSrc) {
      do {
        if (pSVar3->pSelect == (Select *)0x0) {
          if (((uint)pSVar3->pTab->iDb == iDb) && (pSVar3->pTab->tnum == iTab)) {
            return 1;
          }
        }
        else {
          iVar1 = selectReadsTable(pSVar3->pSelect,iDb,iTab);
          if (iVar1 != 0) {
            return 1;
          }
          pSVar2 = p->pSrc;
        }
        iVar4 = iVar4 + 1;
        pSVar3 = pSVar3 + 1;
      } while (iVar4 < pSVar2->nSrc);
    }
  }
  return 0;
}



