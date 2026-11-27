/* FUNCTION sqlite3BtreeSync @ 00033fd8 */

int sqlite3BtreeSync(Btree *p,char *zMaster)

{
  ushort uVar1;
  ushort uVar2;
  BtShared *pBt;
  Pager *pPager_00;
  uint uVar3;
  Pgno PVar4;
  Pgno PVar5;
  u32 uVar6;
  int iVar7;
  uint uVar8;
  int pgsz;
  int rc;
  Pgno origSize;
  Pager *pPager;
  MemPage *pFreeMemPage;
  Pgno iFreePage;
  MemPage *pDbMemPage;
  u8 eType;
  Pgno iPtrPage;
  Pgno nTrunc;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
  if (p->inTrans != '\x02') {
    return 0;
  }
                    /* Unresolved local var: BtShared * pBt@[DW_OP_reg6(ESI)] */
  pBt = p->pBt;
  nTrunc = 0;
  if (pBt->autoVacuum != '\0') {
                    /* Unresolved local var: Pgno nFreeList@[DW_OP_reg3(EBX)]
                       Unresolved local var: int nPtrMap@[???]
                       Unresolved local var: Pgno finSize@[DW_OP_reg3(EBX)]
                       Unresolved local var: Pgno iDbPage@[DW_OP_reg7(EDI)] */
    uVar1 = pBt->pageSize;
    pPager_00 = pBt->pPager;
    pDbMemPage = (MemPage *)0x0;
    pFreeMemPage = (MemPage *)0x0;
    PVar4 = sqlite3pager_pagecount(pPager_00);
    PVar4 = ptrmapPageno(pBt,PVar4);
    PVar5 = sqlite3pager_pagecount(pPager_00);
    rc = 0xb;
    if (PVar4 != PVar5) {
      uVar6 = get4byte(pBt->pPage1->aData + 0x24);
      if (uVar6 == 0) {
        nTrunc = 0;
        rc = 0;
      }
      else {
        origSize = sqlite3pager_pagecount(pPager_00);
        uVar2 = pBt->pageSize;
        PVar4 = (Pgno)(0x40000000 / (ulonglong)(longlong)(int)(uint)uVar2);
        uVar8 = PVar4 + 1;
        if (uVar8 == origSize) {
          origSize = PVar4;
        }
        PVar4 = ptrmapPageno(pBt,origSize);
        uVar3 = uVar1 / 5;
        PVar4 = (origSize - uVar6) - ((uVar6 - origSize) + PVar4 + uVar3) / uVar3;
        if (uVar8 < origSize) {
          PVar4 = (PVar4 - 1) + (uint)(uVar8 < PVar4);
        }
        for (; (PVar5 = ptrmapPageno(pBt,PVar4), PVar5 == PVar4 ||
               ((int)(0x40000000 / (ulonglong)(longlong)(int)(uint)uVar2) + 1U == PVar4));
            PVar4 = PVar4 - 1) {
        }
        uVar8 = PVar4 + 1;
        while (uVar8 <= origSize) {
          PVar5 = ptrmapPageno(pBt,uVar8);
          if ((PVar5 == uVar8) ||
             ((int)(0x40000000 / (ulonglong)(longlong)(int)(uint)pBt->pageSize) + 1U == uVar8)) {
LAB_00034184:
            uVar8 = uVar8 + 1;
          }
          else {
            rc = ptrmapGet(pBt,uVar8,&eType,&iPtrPage);
            if (rc != 0) goto LAB_0003422d;
            if (eType == '\x01') {
              rc = 0xb;
              goto LAB_0003422d;
            }
            if (eType == '\x02') goto LAB_00034184;
            rc = getPage(pBt,uVar8,&pDbMemPage);
            if (rc != 0) goto LAB_0003422d;
            do {
              if (pFreeMemPage != (MemPage *)0x0) {
                releasePage(pFreeMemPage);
                pFreeMemPage = (MemPage *)0x0;
              }
              rc = allocatePage(pBt,&pFreeMemPage,&iFreePage,0,'\0');
              if (rc != 0) {
                releasePage(pDbMemPage);
                goto LAB_0003422d;
              }
            } while (PVar4 < iFreePage);
            releasePage(pFreeMemPage);
            pFreeMemPage = (MemPage *)0x0;
            rc = relocatePage(pBt,pDbMemPage,eType,iPtrPage,iFreePage);
            releasePage(pDbMemPage);
            if (rc != 0) goto LAB_0003422d;
            uVar8 = uVar8 + 1;
          }
        }
        rc = sqlite3pager_write(pBt->pPage1->aData);
        if (rc == 0) {
          put4byte(pBt->pPage1->aData + 0x20,0);
          put4byte(pBt->pPage1->aData + 0x24,0);
          nTrunc = PVar4;
        }
        else {
LAB_0003422d:
          sqlite3pager_rollback(pPager_00);
        }
      }
    }
    if (rc != 0) {
      return rc;
    }
  }
  iVar7 = sqlite3pager_sync(pBt->pPager,zMaster,nTrunc);
  return iVar7;
}



