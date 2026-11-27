/* FUNCTION initPage @ 0002e530 */

int __regparm3 initPage(MemPage *pPage,MemPage *pParent)

{
  BtShared *pBVar1;
  MemPage *pMVar2;
  u8 *puVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  u32 uVar7;
  uint uVar8;
  uint uVar9;
  int top;
  int nFree;
  int cellOffset;
  int usableSize;
  BtShared *pBt;
  u8 *data;
  int hdr;
  MemPage *pParent_local;
  MemPage *pPage_local;
  
                    /* Unresolved local var: int pc@[DW_OP_reg7(EDI)] */
  pBVar1 = pPage->pBt;
  pMVar2 = pPage->pParent;
  if (pMVar2 == pParent) {
    if (pPage->isInit != '\0') {
      return 0;
    }
  }
  else if ((pMVar2 != (MemPage *)0x0) || (pPage->isInit != '\0')) {
    return 0xb;
  }
  if ((pMVar2 == (MemPage *)0x0) && (pParent != (MemPage *)0x0)) {
    pPage->pParent = pParent;
    sqlite3pager_ref(pParent->aData);
  }
  uVar8 = (uint)pPage->hdrOffset;
  puVar3 = pPage->aData;
  decodeFlags(pPage,(uint)puVar3[uVar8]);
  pPage->nOverflow = '\0';
  pPage->idxShift = '\0';
  uVar9 = (uint)pBVar1->usableSize;
  iVar4 = uVar8 + (uint)pPage->leaf * -4 + 0xc;
  pPage->cellOffset = (u16)iVar4;
  uVar5 = get2byte(puVar3 + uVar8 + 5);
  uVar6 = get2byte(puVar3 + uVar8 + 3);
  pPage->nCell = (u16)uVar6;
  if (((int)(uVar6 & 0xffff) <= (int)(pBVar1->pageSize - 8) / 3) &&
     ((((u16)uVar6 != 0 || (pParent == (MemPage *)0x0)) || (pParent->pgno == 1)))) {
    uVar6 = get2byte(puVar3 + uVar8 + 1);
    nFree = (puVar3[uVar8 + 7] + uVar5) - (iVar4 + (uint)pPage->nCell * 2);
    if (0 < (int)uVar6) {
      do {
        if ((int)(uVar9 - 4) < (int)uVar6) {
          return 0xb;
        }
        uVar5 = get2byte(puVar3 + uVar6);
        uVar7 = get2byte(puVar3 + uVar6 + 2);
        if ((0 < (int)uVar5) && ((int)uVar5 <= (int)(uVar6 + 3 + uVar7))) {
          return 0xb;
        }
        nFree = nFree + uVar7;
        uVar6 = uVar5;
      } while (0 < (int)uVar5);
    }
    pPage->nFree = (u16)nFree;
    if (nFree < (int)uVar9) {
      pPage->isInit = '\x01';
      return 0;
    }
  }
  return 0xb;
}



