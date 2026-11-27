/* FUNCTION relocatePage @ 0002f0a0 */

int __regparm2 relocatePage(BtShared *pBt,MemPage *pDbPage,u8 eType,Pgno iPtrPage,Pgno iFreePage)

{
  u8 uVar1;
  byte bVar2;
  u32 uVar3;
  BtShared *pBt_00;
  int iVar4;
  int iVar5;
  u32 uVar6;
  u8 *puVar7;
  uint uVar8;
  uchar *puVar9;
  MemPage *pPage;
  bool bVar10;
  int nCell_1;
  int i;
  int isInitOrig_1;
  int isInitOrig;
  BtShared *pBt_1;
  int rc;
  int nCell;
  Pgno iDbPage;
  u8 eType_local;
  BtShared *pBt_local;
  MemPage *pPtrPage;
  CellInfo info;
  
                    /* Unresolved local var: Pager * pPager@[???]
                       Unresolved local var: int rc@[DW_OP_reg6(ESI)] */
  uVar3 = pDbPage->pgno;
  iVar5 = sqlite3pager_movepage(pBt->pPager,pDbPage->aData,iFreePage);
  if (iVar5 != 0) {
    return iVar5;
  }
  pDbPage->pgno = iFreePage;
  if ((eType == '\x05') || (eType == '\x01')) {
                    /* Unresolved local var: int i@[DW_OP_reg7(EDI)]
                       Unresolved local var: Pgno pgno@[???] */
    pBt_00 = pDbPage->pBt;
    rc = 0;
    uVar1 = pDbPage->isInit;
    initPage(pDbPage,(MemPage *)0x0);
    uVar8 = (uint)pDbPage->nCell;
    iVar5 = 0;
    if (uVar8 != 0) {
      do {
                    /* Unresolved local var: u8 * pCell@[???] */
        puVar7 = findCell(pDbPage,iVar5);
        rc = ptrmapPutOvflPtr(pDbPage,puVar7);
        if (rc != 0) goto LAB_0002f1f1;
        if (pDbPage->leaf == '\0') {
                    /* Unresolved local var: Pgno childPgno@[???] */
          uVar6 = get4byte(puVar7);
          rc = ptrmapPut(pBt_00,uVar6,'\x05',iFreePage);
          if (rc != 0) goto LAB_0002f1f1;
          iVar4 = (iVar5 + 1) - uVar8;
        }
        else {
          iVar4 = (iVar5 + 1) - uVar8;
        }
        iVar5 = iVar5 + 1;
      } while (SBORROW4(iVar5,uVar8) != iVar4 < 0);
    }
    if (pDbPage->leaf == '\0') {
                    /* Unresolved local var: Pgno childPgno@[???] */
      uVar6 = get4byte(pDbPage->aData + pDbPage->hdrOffset + 8);
      rc = ptrmapPut(pBt_00,uVar6,'\x05',iFreePage);
    }
LAB_0002f1f1:
    pDbPage->isInit = uVar1;
LAB_0002f1f9:
    if (rc != 0) {
      return rc;
    }
  }
  else {
                    /* Unresolved local var: Pgno nextOvfl@[???] */
    uVar6 = get4byte(pDbPage->aData);
    if (uVar6 != 0) {
      rc = ptrmapPut(pBt,uVar6,'\x04',iFreePage);
      goto LAB_0002f1f9;
    }
  }
  if (eType == '\x01') {
    return 0;
  }
  iVar5 = getPage(pBt,iPtrPage,&pPtrPage);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = sqlite3pager_write(pPtrPage->aData);
  pPage = pPtrPage;
  if (iVar5 != 0) {
    releasePage(pPtrPage);
    return iVar5;
  }
  if (eType == '\x04') {
    puVar9 = pPtrPage->aData;
    uVar6 = get4byte(puVar9);
    iVar5 = 0xb;
    if (uVar6 != uVar3) goto LAB_0002f164;
    put4byte(puVar9,iFreePage);
  }
  else {
    uVar1 = pPtrPage->isInit;
    initPage(pPtrPage,(MemPage *)0x0);
    uVar8 = (uint)pPage->nCell;
    iVar5 = -uVar8;
    i = 0;
    bVar10 = SBORROW4(0,uVar8);
    while (bVar10 != iVar5 < 0) {
                    /* Unresolved local var: u8 * pCell@[DW_OP_reg3(EBX)] */
      puVar9 = findCell(pPage,i);
      if (eType == '\x03') {
        parseCellPtr(pPage,puVar9,&info);
        if (info.iOverflow != 0) {
          puVar9 = puVar9 + info.iOverflow;
          uVar6 = get4byte(puVar9);
          goto LAB_0002f2c1;
        }
      }
      else {
        uVar6 = get4byte(puVar9);
LAB_0002f2c1:
        if (uVar6 == uVar3) {
          put4byte(puVar9,iFreePage);
          break;
        }
      }
      i = i + 1;
      iVar5 = i - uVar8;
      bVar10 = SBORROW4(i,uVar8);
    }
    if (i == uVar8) {
      if (eType == '\x05') {
        bVar2 = pPage->hdrOffset;
        puVar7 = pPage->aData;
        uVar6 = get4byte(puVar7 + bVar2 + 8);
        if (uVar6 == uVar3) {
          put4byte(puVar7 + bVar2 + 8,iFreePage);
          pPage->isInit = uVar1;
          goto LAB_0002f2e4;
        }
      }
      iVar5 = 0xb;
      pPage = pPtrPage;
      goto LAB_0002f164;
    }
    pPage->isInit = uVar1;
  }
LAB_0002f2e4:
  iVar5 = 0;
  pPage = pPtrPage;
LAB_0002f164:
  releasePage(pPage);
  if (iVar5 == 0) {
    iVar5 = ptrmapPut(pBt,iFreePage,eType,iPtrPage);
  }
  return iVar5;
}



