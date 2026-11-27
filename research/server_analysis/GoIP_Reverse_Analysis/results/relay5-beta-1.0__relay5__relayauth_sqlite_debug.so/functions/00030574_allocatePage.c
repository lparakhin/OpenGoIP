/* FUNCTION allocatePage @ 00030574 */

int __regparm2 allocatePage(BtShared *pBt,MemPage **ppPage,Pgno *pPgno,Pgno nearby,u8 exact)

{
  MemPage *pMVar1;
  u8 *puVar2;
  MemPage *pPage;
  MemPage *pMVar3;
  u32 uVar4;
  int iVar5;
  Pgno PVar6;
  u32 uVar7;
  int iVar8;
  uint uVar9;
  Pgno PVar10;
  uchar *puVar11;
  int iVar12;
  uchar *aData;
  int closest;
  u8 searchList;
  MemPage *pPrevTrunk;
  int k;
  int rc;
  MemPage *pPage1;
  MemPage **ppPage_local;
  BtShared *pBt_local;
  MemPage *pNewTrunk;
  MemPage *pTrunk;
  u8 eType;
  
                    /* Unresolved local var: int n@[DW_OP_reg6(ESI)] */
  pMVar1 = pBt->pPage1;
  uVar4 = get4byte(pMVar1->aData + 0x24);
  if ((int)uVar4 < 1) {
    iVar5 = sqlite3pager_pagecount(pBt->pPager);
    PVar6 = iVar5 + 1;
    *pPgno = PVar6;
    if ((pBt->autoVacuum != '\0') && (PVar10 = ptrmapPageno(pBt,PVar6), PVar10 == PVar6)) {
      *pPgno = iVar5 + 2;
    }
    iVar5 = getPage(pBt,*pPgno,ppPage);
    if (iVar5 == 0) {
      iVar5 = sqlite3pager_write((*ppPage)->aData);
      if (iVar5 == 0) {
        return 0;
      }
      releasePage(*ppPage);
      return iVar5;
    }
  }
  else {
                    /* Unresolved local var: Pgno iTrunk@[DW_OP_reg7(EDI)] */
    pTrunk = (MemPage *)0x0;
    searchList = '\0';
    if (exact != '\0') {
      iVar5 = ptrmapGet(pBt,nearby,&eType,(Pgno *)0x0);
      if (iVar5 != 0) {
        return iVar5;
      }
      searchList = eType == '\x02';
      *pPgno = nearby;
    }
    iVar5 = sqlite3pager_write(pMVar1->aData);
    if (iVar5 == 0) {
      put4byte(pMVar1->aData + 0x24,uVar4 - 1);
      do {
        pPage = pTrunk;
        if (pTrunk == (MemPage *)0x0) {
          PVar6 = get4byte(pMVar1->aData + 0x20);
        }
        else {
          PVar6 = get4byte(pTrunk->aData);
        }
        rc = getPage(pBt,PVar6,&pTrunk);
        if (rc != 0) goto LAB_000309c2;
        rc = sqlite3pager_write(pTrunk->aData);
        pMVar3 = pTrunk;
        if (rc != 0) goto LAB_000309ba;
        puVar2 = pTrunk->aData;
        uVar4 = get4byte(puVar2 + 4);
        if ((uVar4 != 0) || ((bool)searchList)) {
          if ((int)((pBt->usableSize >> 2) - 8) < (int)uVar4) {
            return 0xb;
          }
          if (((bool)searchList) && (nearby == PVar6)) {
            *ppPage = pMVar3;
            searchList = false;
            if (uVar4 != 0) {
                    /* Unresolved local var: Pgno iNewTrunk@[DW_OP_reg3(EBX)] */
              uVar7 = get4byte(pMVar3->aData + 8);
              rc = getPage(pBt,uVar7,&pNewTrunk);
              if (rc == 0) {
                rc = sqlite3pager_write(pNewTrunk->aData);
                if (rc == 0) {
                  *(undefined4 *)pNewTrunk->aData = *(undefined4 *)pTrunk->aData;
                  put4byte(pNewTrunk->aData + 4,uVar4 - 1);
                  memcpy(pNewTrunk->aData + 8,pTrunk->aData + 0xc,uVar4 * 4 - 4);
                  if (pPage == (MemPage *)0x0) {
                    puVar11 = pMVar1->aData + 0x20;
                  }
                  else {
                    puVar11 = pPage->aData;
                  }
                  put4byte(puVar11,uVar7);
                  releasePage(pNewTrunk);
                  goto LAB_00030636;
                }
                releasePage(pNewTrunk);
              }
LAB_000309ba:
              releasePage(pTrunk);
LAB_000309c2:
              releasePage(pPage);
              return rc;
            }
            if (pPage == (MemPage *)0x0) {
              *(undefined4 *)(pMVar1->aData + 0x20) = *(undefined4 *)pMVar3->aData;
            }
            else {
              *(undefined4 *)pPage->aData = *(undefined4 *)pMVar3->aData;
            }
            goto LAB_00030636;
          }
                    /* Unresolved local var: Pgno iPage@[DW_OP_reg0(EAX)] */
          puVar2 = pMVar3->aData;
          closest = 0;
          if (nearby != 0) {
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int dist@[DW_OP_reg7(EDI)] */
            uVar7 = get4byte(puVar2 + 8);
            iVar5 = uVar7 - nearby;
            if (iVar5 < 0) {
              iVar5 = -iVar5;
            }
            iVar12 = 1;
            if (1 < (int)uVar4) {
              puVar11 = puVar2 + 0xc;
              do {
                uVar7 = get4byte(puVar11);
                iVar8 = uVar7 - nearby;
                if (iVar8 < 0) {
                  iVar8 = -iVar8;
                }
                    /* Unresolved local var: int d2@[DW_OP_reg0(EAX)] */
                if (iVar8 < iVar5) {
                  iVar5 = iVar8;
                  closest = iVar12;
                }
                iVar12 = iVar12 + 1;
                puVar11 = puVar11 + 4;
              } while (iVar12 < (int)uVar4);
            }
          }
          uVar7 = get4byte(puVar2 + closest * 4 + 8);
          if ((!(bool)searchList) || (uVar7 == nearby)) {
            *pPgno = uVar7;
            uVar9 = sqlite3pager_pagecount(pBt->pPager);
            if (uVar9 < *pPgno) {
              return 0xb;
            }
            if (closest < (int)(uVar4 - 1)) {
              *(undefined4 *)(puVar2 + closest * 4 + 8) = *(undefined4 *)(puVar2 + uVar4 * 4 + 4);
            }
            put4byte(puVar2 + 4,uVar4 - 1);
            rc = getPage(pBt,*pPgno,ppPage);
            if (rc == 0) {
              sqlite3pager_dont_rollback((*ppPage)->aData);
              rc = sqlite3pager_write((*ppPage)->aData);
              if (rc != 0) {
                releasePage(*ppPage);
              }
            }
            releasePage(pPage);
            goto LAB_000307da;
          }
        }
        else {
          *pPgno = PVar6;
          *(undefined4 *)(pMVar1->aData + 0x20) = *(undefined4 *)puVar2;
          *ppPage = pTrunk;
LAB_00030636:
          pTrunk = (MemPage *)0x0;
        }
        rc = 0;
        releasePage(pPage);
        if (!(bool)searchList) {
LAB_000307da:
          releasePage(pTrunk);
          return rc;
        }
      } while( true );
    }
  }
  return iVar5;
}



