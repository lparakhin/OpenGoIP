/* FUNCTION lockBtree @ 0805db1c */

int32_t lockBtree(Btree *pBt)

{
  u8 *puVar1;
  int32_t iVar2;
  u32 uVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  u8 *puVar7;
  int iVar8;
  u8 *puVar9;
  bool bVar10;
  u8 *page1;
  MemPage *pPage1;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t pageSize@[DW_OP_reg2(EDX)] */
  if (pBt->pPage1 == (MemPage *)0x0) {
    iVar2 = getPage(pBt,1,&pPage1);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = sqlite3pager_pagecount(pBt->pPager);
    bVar10 = iVar2 == 0;
    if (iVar2 < 1) {
LAB_0805dc02:
      iVar8 = pBt->usableSize - 0xc;
      iVar5 = (int)((uint)pBt->maxEmbedFrac * iVar8) / 0xff + -0x17;
      iVar4 = (int)((uint)pBt->minEmbedFrac * iVar8) / 0xff + -0x17;
      pBt->maxLeaf = pBt->usableSize - 0x23;
      pBt->minLocal = iVar4;
      pBt->maxLocal = iVar5;
      pBt->minLeaf = (int)(iVar8 * (uint)pBt->minLeafFrac) / 0xff + -0x17;
      if ((iVar4 <= iVar5) && (-1 < iVar5)) {
        pBt->pPage1 = pPage1;
        goto LAB_0805db2f;
      }
    }
    else {
      puVar1 = pPage1->aData;
      iVar5 = 0x10;
      puVar7 = puVar1;
      puVar9 = (u8 *)"SQLite format 3";
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar10 = *puVar7 == *puVar9;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      } while (bVar10);
      if ((((bVar10) && (puVar1[0x12] < 2)) && (puVar1[0x13] < 2)) &&
         (uVar3 = get2byte(puVar1 + 0x10), (uVar3 & uVar3 - 1) == 0)) {
        pBt->pageSize = (u16)uVar3;
        uVar6 = (u16)uVar3 - (ushort)puVar1[0x14];
        pBt->usableSize = uVar6;
        if (499 < uVar6) {
          pBt->maxEmbedFrac = puVar1[0x15];
          pBt->minEmbedFrac = puVar1[0x16];
          pBt->minLeafFrac = puVar1[0x17];
          uVar3 = get4byte(puVar1 + 0x34);
          pBt->autoVacuum = uVar3 != 0;
          goto LAB_0805dc02;
        }
      }
    }
    releasePage(pPage1);
    pBt->pPage1 = (MemPage *)0x0;
    iVar2 = 0x1a;
  }
  else {
LAB_0805db2f:
    iVar2 = 0;
  }
  return iVar2;
}



