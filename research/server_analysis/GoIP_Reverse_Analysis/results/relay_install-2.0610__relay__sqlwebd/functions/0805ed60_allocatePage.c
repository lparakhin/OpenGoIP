/* FUNCTION allocatePage @ 0805ed60 */

int32_t allocatePage(Btree *pBt,MemPage **ppPage,Pgno *pPgno,Pgno nearby,u8 exact)

{
  u8 *puVar1;
  MemPage *pPage;
  u32 uVar2;
  int32_t iVar3;
  u32 uVar4;
  uint uVar5;
  int iVar6;
  uchar *puVar7;
  int iVar8;
  int iVar9;
  MemPage *pMVar10;
  uchar *aData;
  int32_t closest;
  u8 searchList;
  MemPage *pPrevTrunk;
  int32_t k;
  int32_t rc;
  MemPage *pPage1;
  MemPage *pNewTrunk;
  MemPage *pTrunk;
  u8 eType;
  
                    /* Unresolved local var: int32_t n@[DW_OP_reg6(ESI)] */
  pMVar10 = pBt->pPage1;
  uVar2 = get4byte(pMVar10->aData + 0x24);
  if ((int)uVar2 < 1) {
    iVar3 = sqlite3pager_pagecount(pBt->pPager);
    *pPgno = iVar3 + 1U;
    if ((pBt->autoVacuum != '\0') &&
       (uVar5 = pBt->usableSize / 5 + 1, ((iVar3 - 1U) / uVar5) * uVar5 + 2 == iVar3 + 1U)) {
      *pPgno = iVar3 + 2;
    }
    iVar3 = getPage(pBt,*pPgno,ppPage);
    if (iVar3 != 0) {
      return iVar3;
    }
    rc = sqlite3pager_write((*ppPage)->aData);
    if (rc == 0) {
      return 0;
    }
    pMVar10 = *ppPage;
  }
  else {
                    /* Unresolved local var: Pgno iTrunk@[DW_OP_reg3(EBX)] */
    pTrunk = (MemPage *)0x0;
    searchList = '\0';
    if (exact != '\0') {
      iVar3 = ptrmapGet(pBt,nearby,&eType,(Pgno *)0x0);
      if (iVar3 != 0) {
        return iVar3;
      }
      searchList = eType == '\x02';
      *pPgno = nearby;
    }
    iVar3 = sqlite3pager_write(pMVar10->aData);
    if (iVar3 != 0) {
      return iVar3;
    }
    put4byte(pMVar10->aData + 0x24,uVar2 - 1);
    do {
      pPage = pTrunk;
      if (pTrunk == (MemPage *)0x0) {
        puVar7 = pMVar10->aData + 0x20;
      }
      else {
        puVar7 = pTrunk->aData;
      }
      uVar2 = get4byte(puVar7);
      rc = getPage(pBt,uVar2,&pTrunk);
      if (rc != 0) goto LAB_0805f183;
      rc = sqlite3pager_write(pTrunk->aData);
      if (rc != 0) goto LAB_0805f17a;
      uVar4 = get4byte(pTrunk->aData + 4);
      rc = 0;
      if ((uVar4 != 0) || ((bool)searchList)) {
        if ((int)((pBt->usableSize >> 2) - 8) < (int)uVar4) {
          return 0xb;
        }
        if (((bool)searchList) && (nearby == uVar2)) {
          *ppPage = pTrunk;
          searchList = false;
          if (uVar4 != 0) {
                    /* Unresolved local var: Pgno iNewTrunk@[DW_OP_reg3(EBX)] */
            uVar2 = get4byte(pTrunk->aData + 8);
            rc = getPage(pBt,uVar2,&pNewTrunk);
            if (rc == 0) {
              rc = sqlite3pager_write(pNewTrunk->aData);
              if (rc == 0) {
                *(undefined4 *)pNewTrunk->aData = *(undefined4 *)pTrunk->aData;
                put4byte(pNewTrunk->aData + 4,uVar4 - 1);
                memcpy(pNewTrunk->aData + 8,pTrunk->aData + 0xc,uVar4 * 4 - 4);
                if (pPage == (MemPage *)0x0) {
                  puVar7 = pMVar10->aData + 0x20;
                }
                else {
                  puVar7 = pPage->aData;
                }
                put4byte(puVar7,uVar2);
                releasePage(pNewTrunk);
                goto LAB_0805ee9d;
              }
              releasePage(pNewTrunk);
            }
LAB_0805f17a:
            releasePage(pTrunk);
LAB_0805f183:
            releasePage(pPage);
            return rc;
          }
          if (pPage == (MemPage *)0x0) {
            *(undefined4 *)(pMVar10->aData + 0x20) = *(undefined4 *)pTrunk->aData;
          }
          else {
            *(undefined4 *)pPage->aData = *(undefined4 *)pTrunk->aData;
          }
          goto LAB_0805ee9d;
        }
                    /* Unresolved local var: Pgno iPage@[DW_OP_reg0(EAX)] */
        puVar1 = pTrunk->aData;
        if (nearby == 0) {
          closest = 0;
        }
        else {
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t dist@[DW_OP_reg7(EDI)] */
          closest = 0;
          uVar2 = get4byte(puVar1 + 8);
          iVar9 = uVar2 - nearby;
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          if (1 < (int)uVar4) {
            puVar7 = puVar1 + 0xc;
            iVar8 = 1;
            do {
                    /* Unresolved local var: int32_t d2@[DW_OP_reg0(EAX)] */
              uVar2 = get4byte(puVar7);
              iVar6 = uVar2 - nearby;
              if (iVar6 < 0) {
                iVar6 = -iVar6;
              }
              if (iVar6 < iVar9) {
                iVar9 = iVar6;
                closest = iVar8;
              }
              iVar8 = iVar8 + 1;
              puVar7 = puVar7 + 4;
            } while (iVar8 < (int)uVar4);
          }
        }
        uVar2 = get4byte(puVar1 + closest * 4 + 8);
        if ((!(bool)searchList) || (uVar2 == nearby)) {
          *pPgno = uVar2;
          uVar5 = sqlite3pager_pagecount(pBt->pPager);
          if (uVar5 < *pPgno) {
            return 0xb;
          }
          if (closest < (int)(uVar4 - 1)) {
            *(undefined4 *)(puVar1 + closest * 4 + 8) = *(undefined4 *)(puVar1 + uVar4 * 4 + 4);
          }
          put4byte(puVar1 + 4,uVar4 - 1);
          rc = getPage(pBt,*pPgno,ppPage);
          if (rc == 0) {
            sqlite3pager_dont_rollback((*ppPage)->aData);
            rc = sqlite3pager_write((*ppPage)->aData);
            if (rc != 0) {
              releasePage(*ppPage);
            }
          }
          searchList = false;
        }
      }
      else {
        *pPgno = uVar2;
        *(undefined4 *)(pMVar10->aData + 0x20) = *(undefined4 *)pTrunk->aData;
        *ppPage = pTrunk;
LAB_0805ee9d:
        rc = 0;
        pTrunk = (MemPage *)0x0;
      }
      releasePage(pPage);
    } while ((bool)searchList);
    pMVar10 = pTrunk;
  }
  releasePage(pMVar10);
  return rc;
}



