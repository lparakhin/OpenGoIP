/* FUNCTION newDatabase @ 0805d80c */

int32_t newDatabase(Btree *pBt)

{
  MemPage *pPage;
  u8 *pData;
  int32_t iVar1;
  int32_t iVar2;
  
                    /* Unresolved local var: MemPage * pP1@[DW_OP_reg7(EDI)]
                       Unresolved local var: uchar * data@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
  iVar1 = sqlite3pager_pagecount(pBt->pPager);
  iVar2 = 0;
  if (iVar1 < 1) {
    pPage = pBt->pPage1;
    pData = pPage->aData;
    iVar2 = sqlite3pager_write(pData);
    if (iVar2 == 0) {
      *(undefined4 *)pData = zMagicHeader._0_4_;
      *(undefined4 *)(pData + 4) = zMagicHeader._4_4_;
      *(undefined4 *)(pData + 8) = zMagicHeader._8_4_;
      *(undefined4 *)(pData + 0xc) = zMagicHeader._12_4_;
      put2byte(pData + 0x10,(uint)pBt->pageSize);
      pData[0x12] = '\x01';
      pData[0x13] = '\x01';
      pData[0x14] = (char)pBt->pageSize - (char)pBt->usableSize;
      pData[0x15] = pBt->maxEmbedFrac;
      pData[0x16] = pBt->minEmbedFrac;
      pData[0x17] = pBt->minLeafFrac;
                    /* Unresolved local var: void * __s@[DW_OP_reg0(EAX)] */
      memset(pData + 0x18,0,0x4c);
      zeroPage(pPage,0xd);
      pBt->pageSizeFixed = '\x01';
      if (pBt->autoVacuum != '\0') {
        put4byte(pData + 0x34,1);
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}



