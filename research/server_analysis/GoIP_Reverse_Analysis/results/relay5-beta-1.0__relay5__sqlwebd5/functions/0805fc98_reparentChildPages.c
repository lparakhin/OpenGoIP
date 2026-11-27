/* FUNCTION reparentChildPages @ 0805fc98 */

int32_t reparentChildPages(MemPage *pPage)

{
  Btree *pBt_00;
  int32_t iVar1;
  u32 uVar2;
  u8 *p;
  u8 uVar3;
  int iCell;
  MemPage *pMVar4;
  int idx;
  Btree *pBt;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t rc@[DW_OP_reg7(EDI)] */
  pBt_00 = pPage->pBt;
  iVar1 = 0;
  if (pPage->leaf == '\0') {
    iCell = 0;
    uVar3 = '\0';
    iVar1 = 0;
    if (pPage->nCell != 0) {
      do {
                    /* Unresolved local var: u8 * pCell@[DW_OP_reg0(EAX)] */
        p = findCell(pPage,iCell);
        if (pPage->leaf == '\0') {
          pMVar4 = pPage;
          idx = iCell;
          uVar2 = get4byte(p);
          iVar1 = reparentPage(pBt_00,uVar2,pMVar4,idx);
          if (iVar1 != 0) goto LAB_0805fcc5;
        }
        iCell = iCell + 1;
      } while (iCell < (int)(uint)pPage->nCell);
      uVar3 = pPage->leaf;
    }
    if (uVar3 == '\0') {
      pMVar4 = pPage;
      uVar2 = get4byte(pPage->aData + pPage->hdrOffset + 8);
      iVar1 = reparentPage(pBt_00,uVar2,pMVar4,iCell);
      pPage->idxShift = '\0';
    }
  }
LAB_0805fcc5:
  return iVar1;
}



