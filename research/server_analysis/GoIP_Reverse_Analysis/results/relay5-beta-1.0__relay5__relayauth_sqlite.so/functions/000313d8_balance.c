/* FUNCTION balance @ 000313d8 */

int __regparm3 balance(MemPage *pPage,int insert)

{
  byte bVar1;
  ushort uVar2;
  BtShared *pBVar3;
  u8 *__dest;
  MemPage *pPage_00;
  u8 **apCell_00;
  u32 uVar4;
  u8 *puVar5;
  int iVar6;
  int iVar7;
  _OvflCell *p_Var8;
  u8 *__src;
  _OvflCell *p_Var9;
  MemPage *pPage_local;
  int *szCell;
  u8 **apCell;
  BtShared *pBt_1;
  int hdr;
  u8 *data;
  int usableSize;
  BtShared *pBt;
  MemPage *pChild_1;
  MemPage *pChild;
  Pgno pgnoChild;
  
                    /* Unresolved local var: int rc@[DW_OP_reg3(EBX)] */
  if (pPage->pParent != (MemPage *)0x0) {
    if (pPage->nOverflow == '\0') {
      if (insert != 0) {
        return 0;
      }
      if ((uint)pPage->nFree <= ((uint)pPage->pBt->usableSize << 1) / 3) {
        return 0;
      }
    }
    iVar6 = balance_nonroot(pPage);
    return iVar6;
  }
  if (pPage->nOverflow != '\0') {
                    /* Unresolved local var: int rc@[DW_OP_reg3(EBX)]
                       Unresolved local var: u8 * cdata@[DW_OP_reg3(EBX)]
                       Unresolved local var: int brk@[???] */
    pBVar3 = pPage->pBt;
    iVar6 = allocatePage(pBVar3,&pChild,&pgnoChild,pPage->pgno,'\0');
    if (iVar6 == 0) {
      uVar2 = pBVar3->usableSize;
      puVar5 = pPage->aData;
      bVar1 = pPage->hdrOffset;
      __src = puVar5 + bVar1;
      uVar4 = get2byte(__src + 5);
      __dest = pChild->aData;
      memcpy(__dest,__src,((uint)pPage->cellOffset + (uint)pPage->nCell * 2) - (uint)bVar1);
      memcpy(__dest + uVar4,puVar5 + uVar4,uVar2 - uVar4);
      iVar6 = initPage(pChild,pPage);
      if (iVar6 == 0) {
        p_Var8 = pPage->aOvfl;
        p_Var9 = pChild->aOvfl;
        for (iVar6 = (uint)pPage->nOverflow << 1; iVar6 != 0; iVar6 = iVar6 + -1) {
          p_Var9->pCell = p_Var8->pCell;
          p_Var8 = (_OvflCell *)&p_Var8->idx;
          p_Var9 = (_OvflCell *)&p_Var9->idx;
        }
        pChild->nOverflow = pPage->nOverflow;
        if (pChild->nOverflow != '\0') {
          pChild->nFree = 0;
        }
        zeroPage(pPage,*pChild->aData & 0xfffffff7);
        put4byte(pPage->aData + pPage->hdrOffset + 8,pgnoChild);
        if (pBVar3->autoVacuum != '\0') {
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)] */
          iVar6 = ptrmapPut(pBVar3,pChild->pgno,'\x05',pPage->pgno);
          if (iVar6 != 0) goto LAB_000315e2;
          iVar7 = 0;
          if (pChild->nCell != 0) {
            do {
              iVar6 = ptrmapPutOvfl(pChild,iVar7);
              if (iVar6 != 0) goto LAB_0003146f;
              iVar7 = iVar7 + 1;
            } while (iVar7 < (int)(uint)pChild->nCell);
          }
        }
        iVar6 = balance_nonroot(pChild);
      }
LAB_000315e2:
      releasePage(pChild);
    }
LAB_0003146f:
    if (iVar6 != 0) {
      return iVar6;
    }
  }
  if (pPage->nCell != 0) {
    return 0;
  }
                    /* Unresolved local var: Pgno pgnoChild@[???]
                       Unresolved local var: int rc@[DW_OP_reg6(ESI)]
                       Unresolved local var: int mxCellPerPage@[DW_OP_reg3(EBX)] */
  pBVar3 = pPage->pBt;
  iVar6 = (int)(pBVar3->pageSize - 8) / 3;
  apCell_00 = sqlite3MallocRaw(iVar6 * 8,1);
  iVar7 = 0;
  if (apCell_00 == (u8 **)0x0) {
    return 7;
  }
  if (pPage->leaf != '\0') goto LAB_000314de;
  uVar4 = get4byte(pPage->aData + pPage->hdrOffset + 8);
  iVar7 = getPage(pPage->pBt,uVar4,&pChild_1);
  if (iVar7 != 0) goto LAB_000314de;
  if (pPage->pgno == 1) {
    iVar7 = initPage(pChild_1,pPage);
    if (iVar7 != 0) goto LAB_000314de;
    if (99 < pChild_1->nFree) {
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)] */
      zeroPage(pPage,(uint)*pChild_1->aData);
      iVar7 = 0;
      if (pChild_1->nCell != 0) {
        do {
          pPage_00 = pChild_1;
          puVar5 = findCell(pChild_1,iVar7);
          apCell_00[iVar7] = puVar5;
          puVar5 = (u8 *)cellSizePtr(pPage_00,puVar5);
          (apCell_00 + iVar6)[iVar7] = puVar5;
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)(uint)pChild_1->nCell);
      }
      assemblePage(pPage,(uint)pChild_1->nCell,apCell_00,(int *)(apCell_00 + iVar6));
      uVar4 = get4byte(pChild_1->aData + pChild_1->hdrOffset + 8);
      put4byte(pPage->aData + pPage->hdrOffset + 8,uVar4);
      goto LAB_0003165c;
    }
  }
  else {
    memcpy(pPage->aData,pChild_1->aData,(uint)pPage->pBt->usableSize);
    pPage->isInit = '\0';
    pPage->pParent = (MemPage *)0x0;
    initPage(pPage,(MemPage *)0x0);
LAB_0003165c:
    freePage(pChild_1);
  }
  iVar7 = reparentChildPages(pPage);
                    /* Unresolved local var: int i@[DW_OP_reg3(EBX)] */
  if ((pBVar3->autoVacuum == '\0') || (iVar6 = 0, pPage->nCell == 0)) {
    if (iVar7 != 0) goto LAB_000314de;
  }
  else {
    do {
      iVar7 = ptrmapPutOvfl(pPage,iVar6);
      if (iVar7 != 0) goto LAB_000314de;
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)pPage->nCell);
  }
  releasePage(pChild_1);
LAB_000314de:
  sqlite3FreeX(apCell_00);
  return iVar7;
}



