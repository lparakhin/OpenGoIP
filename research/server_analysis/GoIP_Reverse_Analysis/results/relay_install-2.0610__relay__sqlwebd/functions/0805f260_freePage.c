/* FUNCTION freePage @ 0805f260 */

int32_t freePage(MemPage *pPage)

{
  Btree *pBt_00;
  MemPage *pMVar1;
  u8 *puVar2;
  int32_t iVar3;
  u32 uVar4;
  MemPage **ppPage;
  int32_t k;
  int32_t n;
  Btree *pBt;
  MemPage *pTrunk;
  
                    /* Unresolved local var: MemPage * pPage1@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)] */
  pBt_00 = pPage->pBt;
  pMVar1 = pBt_00->pPage1;
  pPage->isInit = '\0';
  releasePage(pPage->pParent);
  pPage->pParent = (MemPage *)0x0;
  iVar3 = sqlite3pager_write(pMVar1->aData);
  if (iVar3 == 0) {
    uVar4 = get4byte(pMVar1->aData + 0x24);
    put4byte(pMVar1->aData + 0x24,uVar4 + 1);
    if ((pBt_00->autoVacuum == '\0') || (iVar3 = ptrmapPut(pBt_00,pPage->pgno,'\x02',0), iVar3 == 0)
       ) {
      if (uVar4 == 0) {
        iVar3 = sqlite3pager_write(pPage->aData);
        if (iVar3 == 0) {
                    /* Unresolved local var: void * __s@[DW_OP_reg0(EAX)]
                       Unresolved local var: anon_union_4_3_97b55c25 * __u@[???]
                       Unresolved local var: __uint8_t __c@[???] */
          puVar2 = pPage->aData;
          puVar2[0] = '\0';
          puVar2[1] = '\0';
          puVar2[2] = '\0';
          puVar2[3] = '\0';
          puVar2[4] = '\0';
          puVar2[5] = '\0';
          puVar2[6] = '\0';
          puVar2[7] = '\0';
          put4byte(pMVar1->aData + 0x20,pPage->pgno);
        }
      }
      else {
        ppPage = &pTrunk;
        uVar4 = get4byte(pMVar1->aData + 0x20);
        iVar3 = getPage(pBt_00,uVar4,ppPage);
        if (iVar3 == 0) {
          uVar4 = get4byte(pTrunk->aData + 4);
          if ((int)uVar4 < (int)((pBt_00->usableSize >> 2) - 8)) {
            iVar3 = sqlite3pager_write(pTrunk->aData);
            if (iVar3 != 0) {
              return iVar3;
            }
            put4byte(pTrunk->aData + 4,uVar4 + 1);
            put4byte(pTrunk->aData + uVar4 * 4 + 8,pPage->pgno);
            sqlite3pager_dont_write(pBt_00->pPager,pPage->pgno);
          }
          else {
            iVar3 = sqlite3pager_write(pPage->aData);
            if (iVar3 != 0) {
              return iVar3;
            }
            put4byte(pPage->aData,pTrunk->pgno);
            put4byte(pPage->aData + 4,0);
            put4byte(pMVar1->aData + 0x20,pPage->pgno);
          }
          iVar3 = 0;
          releasePage(pTrunk);
        }
      }
    }
  }
  return iVar3;
}



