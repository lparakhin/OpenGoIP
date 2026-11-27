/* FUNCTION balance_shallower @ 08060b38 */

int32_t balance_shallower(MemPage *pPage)

{
  Btree *pBVar1;
  u8 **apCell_00;
  u32 uVar2;
  u8 *puVar3;
  int iVar4;
  int32_t iVar5;
  int32_t i;
  u8 **apCell;
  Btree *pBt;
  MemPage *pChild;
  
                    /* Unresolved local var: Pgno pgnoChild@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t rc@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t mxCellPerPage@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t * szCell@[DW_OP_reg3(EBX)] */
  pBVar1 = pPage->pBt;
  iVar4 = (int)(pBVar1->pageSize - 8) / 3;
  apCell_00 = sqlite3MallocRaw(iVar4 * 8);
  iVar5 = 0;
  if (apCell_00 == (u8 **)0x0) {
    return 7;
  }
  if (pPage->leaf != '\0') goto LAB_08060b97;
  uVar2 = get4byte(pPage->aData + pPage->hdrOffset + 8);
  iVar5 = getPage(pPage->pBt,uVar2,&pChild);
  if (iVar5 != 0) goto LAB_08060b97;
  if (pPage->pgno == 1) {
    iVar5 = initPage(pChild,pPage);
    if (iVar5 != 0) goto LAB_08060b97;
    if (99 < pChild->nFree) {
      zeroPage(pPage,(uint)*pChild->aData);
      i = 0;
      if (pChild->nCell != 0) {
        do {
          puVar3 = findCell(pChild,i);
          apCell_00[i] = puVar3;
          puVar3 = (u8 *)cellSizePtr(pChild,puVar3);
          (apCell_00 + iVar4)[i] = puVar3;
          i = i + 1;
        } while (i < (int)(uint)pChild->nCell);
      }
      assemblePage(pPage,(uint)pChild->nCell,apCell_00,(int32_t *)(apCell_00 + iVar4));
      uVar2 = get4byte(pChild->aData + pChild->hdrOffset + 8);
      put4byte(pPage->aData + pPage->hdrOffset + 8,uVar2);
      goto LAB_08060c0d;
    }
  }
  else {
    memcpy(pPage->aData,pChild->aData,(uint)pPage->pBt->usableSize);
    pPage->isInit = '\0';
    pPage->pParent = (MemPage *)0x0;
    initPage(pPage,(MemPage *)0x0);
LAB_08060c0d:
    freePage(pChild);
  }
  iVar5 = reparentChildPages(pPage);
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)] */
  if ((pBVar1->autoVacuum != '\0') && (iVar4 = 0, pPage->nCell != 0)) {
    do {
      iVar5 = ptrmapPutOvfl(pPage,iVar4);
      if (iVar5 != 0) goto LAB_08060b97;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)pPage->nCell);
  }
  if (iVar5 == 0) {
    releasePage(pChild);
  }
LAB_08060b97:
  sqlite3FreeX(apCell_00);
  return iVar5;
}



