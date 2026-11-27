/* FUNCTION autoVacuumCommit @ 0805e1fc */

/* WARNING: Unknown calling convention */

int32_t autoVacuumCommit(Btree *pBt,Pgno *nTrunc)

{
  uint uVar1;
  ushort uVar2;
  Pager *pPager_00;
  int32_t iVar3;
  int32_t iVar4;
  u32 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int32_t iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int32_t pgsz;
  Pgno origSize;
  Pager *pPager;
  MemPage *pFreeMemPage;
  Pgno iFreePage;
  MemPage *pDbMemPage;
  u8 eType;
  Pgno iPtrPage;
  
                    /* Unresolved local var: Pgno nFreeList@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t nPtrMap@[???]
                       Unresolved local var: Pgno finSize@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t rc@[DW_OP_reg6(ESI)]
                       Unresolved local var: Pgno iDbPage@[DW_OP_reg3(EBX)] */
  pPager_00 = pBt->pPager;
  uVar2 = pBt->pageSize;
  pDbMemPage = (MemPage *)0x0;
  pFreeMemPage = (MemPage *)0x0;
  iVar3 = sqlite3pager_pagecount(pPager_00);
  uVar11 = uVar2 / 5;
  uVar12 = uVar11 + 1;
  iVar4 = sqlite3pager_pagecount(pPager_00);
  iVar9 = 0xb;
  if (((iVar3 + -2) / (int)uVar12) * uVar12 + 2 != iVar4) {
    uVar5 = get4byte(pBt->pPage1->aData + 0x24);
    if (uVar5 == 0) {
      iVar9 = 0;
      *nTrunc = 0;
    }
    else {
      uVar6 = sqlite3pager_pagecount(pPager_00);
      uVar11 = (uVar6 - uVar5) -
               (uVar11 + 2 + ((uVar6 - 2) / uVar12) * uVar12 + (uVar5 - uVar6)) / uVar11;
      uVar7 = (int)(0x40000000 / (ulonglong)(longlong)(int)(uint)pBt->pageSize) + 1;
      uVar12 = uVar11;
      if ((uVar7 <= uVar6) && (uVar11 <= uVar7)) {
        uVar12 = uVar11 - 1;
        uVar7 = pBt->usableSize / 5 + 1;
        iVar8 = ((uVar11 - 3) / uVar7) * uVar7;
        uVar11 = uVar12;
        if (iVar8 + 2U == uVar12) {
          uVar12 = iVar8 + 1;
          uVar11 = uVar12;
        }
      }
      do {
        do {
          do {
            uVar7 = uVar11 + 1;
            if (uVar6 < uVar7) {
              iVar9 = sqlite3pager_write(pBt->pPage1->aData);
              if (iVar9 == 0) {
                put4byte(pBt->pPage1->aData + 0x20,0);
                put4byte(pBt->pPage1->aData + 0x24,0);
                *nTrunc = uVar12;
LAB_0805e4a6:
                if (iVar9 == 0) goto LAB_0805e290;
              }
              goto LAB_0805e45c;
            }
            uVar1 = uVar11 - 1;
            uVar10 = uVar2 / 5 + 1;
            uVar11 = uVar7;
          } while (((uVar1 / uVar10) * uVar10 + 2 == uVar7) ||
                  (uVar7 == (int)(0x40000000 / (ulonglong)(longlong)(int)(uint)pBt->pageSize) + 1U))
          ;
          iVar9 = ptrmapGet(pBt,uVar7,&eType,&iPtrPage);
          if (iVar9 != 0) goto LAB_0805e45c;
          if (eType == '\x01') {
            iVar9 = 0xb;
            goto LAB_0805e4a6;
          }
        } while (eType == '\x02');
        iVar9 = getPage(pBt,uVar7,&pDbMemPage);
        if (iVar9 != 0) break;
        do {
          if (pFreeMemPage != (MemPage *)0x0) {
            releasePage(pFreeMemPage);
            pFreeMemPage = (MemPage *)0x0;
          }
          iVar9 = allocatePage(pBt,&pFreeMemPage,&iFreePage,0,'\0');
          if (iVar9 != 0) {
            releasePage(pDbMemPage);
            goto LAB_0805e4a6;
          }
        } while (uVar12 < iFreePage);
        releasePage(pFreeMemPage);
        pFreeMemPage = (MemPage *)0x0;
        iVar9 = relocatePage(pBt,pDbMemPage,eType,iPtrPage,iFreePage);
        releasePage(pDbMemPage);
      } while (iVar9 == 0);
LAB_0805e45c:
      sqlite3pager_rollback(pPager_00);
    }
  }
LAB_0805e290:
  return iVar9;
}



