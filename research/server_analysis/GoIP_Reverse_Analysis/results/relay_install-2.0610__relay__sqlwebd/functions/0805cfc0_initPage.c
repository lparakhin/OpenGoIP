/* FUNCTION initPage @ 0805cfc0 */

/* WARNING: Unknown calling convention */

int32_t initPage(MemPage *pPage,MemPage *pParent)

{
  Btree *pBVar1;
  MemPage *pMVar2;
  u8 *puVar3;
  int iVar4;
  u32 uVar5;
  u32 uVar6;
  u32 uVar7;
  uint uVar8;
  uint uVar9;
  int32_t iVar10;
  int32_t top;
  int32_t nFree;
  int32_t cellOffset;
  int32_t usableSize;
  Btree *pBt;
  u8 *data;
  int32_t hdr;
  
                    /* Unresolved local var: int32_t pc@[DW_OP_reg7(EDI)] */
  pBVar1 = pPage->pBt;
  pMVar2 = pPage->pParent;
  if (pMVar2 == pParent) {
    if (pPage->isInit == '\0') goto LAB_0805cffc;
LAB_0805d18b:
    iVar10 = 0;
  }
  else {
    if ((pMVar2 == (MemPage *)0x0) && (pPage->isInit == '\0')) {
LAB_0805cffc:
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
      if ((int)(pBVar1->pageSize - 8) / 3 < (int)(uVar6 & 0xffff)) {
        return 0xb;
      }
      if ((((u16)uVar6 != 0) || (pParent == (MemPage *)0x0)) || (pParent->pgno == 1)) {
        uVar6 = get2byte(puVar3 + uVar8 + 1);
        nFree = (puVar3[uVar8 + 7] + uVar5) - (iVar4 + (uint)pPage->nCell * 2);
        if (0 < (int)uVar6) {
          do {
                    /* Unresolved local var: int32_t next@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t size@[DW_OP_reg2(EDX)] */
            if ((int)(uVar9 - 4) < (int)uVar6) goto LAB_0805cfea;
            uVar5 = get2byte(puVar3 + uVar6);
            uVar7 = get2byte(puVar3 + uVar6 + 2);
            if ((0 < (int)uVar5) && ((int)uVar5 <= (int)(uVar7 + 3 + uVar6))) goto LAB_0805cfea;
            nFree = nFree + uVar7;
            uVar6 = uVar5;
          } while (0 < (int)uVar5);
        }
        pPage->nFree = (u16)nFree;
        if ((int)uVar9 <= nFree) {
          return 0xb;
        }
        pPage->isInit = '\x01';
        goto LAB_0805d18b;
      }
    }
LAB_0805cfea:
    iVar10 = 0xb;
  }
  return iVar10;
}



