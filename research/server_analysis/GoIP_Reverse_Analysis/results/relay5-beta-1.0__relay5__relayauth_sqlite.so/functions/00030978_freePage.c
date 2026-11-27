/* FUNCTION freePage @ 00030978 */

int __regparm3 freePage(MemPage *pPage)

{
  BtShared *pBt;
  MemPage *pMVar1;
  u8 *puVar2;
  int iVar3;
  u32 uVar4;
  int k;
  int n;
  MemPage *pPage1;
  MemPage *pTrunk;
  
                    /* Unresolved local var: BtShared * pBt@[DW_OP_reg7(EDI)]
                       Unresolved local var: int rc@[DW_OP_reg3(EBX)] */
  pBt = pPage->pBt;
  pMVar1 = pBt->pPage1;
  pPage->isInit = '\0';
  releasePage(pPage->pParent);
  puVar2 = pMVar1->aData;
  pPage->pParent = (MemPage *)0x0;
  iVar3 = sqlite3pager_write(puVar2);
  if (iVar3 == 0) {
    puVar2 = pMVar1->aData;
    uVar4 = get4byte(puVar2 + 0x24);
    put4byte(puVar2 + 0x24,uVar4 + 1);
    if ((pBt->autoVacuum == '\0') || (iVar3 = ptrmapPut(pBt,pPage->pgno,'\x02',0), iVar3 == 0)) {
      if (uVar4 == 0) {
        iVar3 = sqlite3pager_write(pPage->aData);
        if (iVar3 == 0) {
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
        uVar4 = get4byte(pMVar1->aData + 0x20);
        iVar3 = getPage(pBt,uVar4,&pTrunk);
        if (iVar3 == 0) {
          puVar2 = pTrunk->aData;
          uVar4 = get4byte(puVar2 + 4);
          if ((int)uVar4 < (int)((pBt->usableSize >> 2) - 8)) {
            iVar3 = sqlite3pager_write(puVar2);
            if (iVar3 != 0) {
              return iVar3;
            }
            put4byte(pTrunk->aData + 4,uVar4 + 1);
            put4byte(pTrunk->aData + uVar4 * 4 + 8,pPage->pgno);
            sqlite3pager_dont_write(pBt->pPager,pPage->pgno);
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



