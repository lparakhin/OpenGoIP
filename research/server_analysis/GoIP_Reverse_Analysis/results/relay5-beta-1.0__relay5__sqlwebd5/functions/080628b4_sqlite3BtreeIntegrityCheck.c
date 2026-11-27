/* FUNCTION sqlite3BtreeIntegrityCheck @ 080628b4 */

char * sqlite3BtreeIntegrityCheck(Btree *pBt,int32_t *aRoot,int32_t nRoot)

{
  int iVar1;
  Pgno iChild;
  int32_t *piVar2;
  int32_t iVar3;
  u32 N;
  u32 iPage;
  int iVar4;
  int iVar5;
  char *zContext;
  int32_t nRef;
  IntegrityCk sCheck;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)] */
  piVar2 = sqlite3pager_stats(pBt->pPager);
  iVar1 = *piVar2;
  iVar3 = lockBtreeWithRetry(pBt);
  if (iVar3 == 0) {
    sCheck.pPager = pBt->pPager;
    sCheck.pBt = pBt;
    sCheck.nPage = sqlite3pager_pagecount(sCheck.pPager);
    if (sCheck.nPage == 0) {
      unlockBtreeIfUnused(pBt);
      sCheck.zErrMsg = (char *)0x0;
    }
    else {
      sCheck.anRef = sqlite3MallocRaw(sCheck.nPage * 4 + 4);
      if (sCheck.anRef == (int32_t *)0x0) {
        unlockBtreeIfUnused(pBt);
        sCheck.zErrMsg = sqlite3MPrintf("Unable to malloc %d bytes",sCheck.nPage * 4 + 4);
      }
      else {
        iVar5 = 0;
        if ((uint)sCheck.nPage < 0x80000000) {
          do {
            sCheck.anRef[iVar5] = 0;
            iVar5 = iVar5 + 1;
          } while (iVar5 <= sCheck.nPage);
        }
        iVar5 = (int)(0x40000000 / (ulonglong)(longlong)(int)(uint)pBt->pageSize) + 1;
        if (iVar5 <= sCheck.nPage) {
          sCheck.anRef[iVar5] = 1;
        }
        zContext = "Main freelist: ";
        sCheck.zErrMsg = (char *)0x0;
        N = get4byte(pBt->pPage1->aData + 0x24);
        iPage = get4byte(pBt->pPage1->aData + 0x20);
        iVar5 = 0;
        checkList(&sCheck,1,iPage,N,zContext);
        if (0 < nRoot) {
          do {
            iChild = aRoot[iVar5];
            if (iChild != 0) {
              if ((pBt->autoVacuum != '\0') && (1 < (int)iChild)) {
                checkPtrmap(&sCheck,iChild,'\x01',0,(char *)0x0);
              }
              checkTreePage(&sCheck,aRoot[iVar5],(MemPage *)0x0,"List of tree roots: ",(char *)0x0,0
                            ,(char *)0x0,0);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < nRoot);
        }
        iVar5 = 1;
        if (0 < sCheck.nPage) {
          do {
            if ((sCheck.anRef[iVar5] == 0) &&
               ((iVar4 = pBt->usableSize / 5 + 1, ((iVar5 + -2) / iVar4) * iVar4 + 2 != iVar5 ||
                (pBt->autoVacuum == '\0')))) {
              checkAppendMsg(&sCheck,(char *)0x0,"Page %d is never used",iVar5);
            }
            if (((sCheck.anRef[iVar5] != 0) &&
                (iVar4 = pBt->usableSize / 5 + 1, ((iVar5 + -2) / iVar4) * iVar4 + 2 == iVar5)) &&
               (pBt->autoVacuum != '\0')) {
              checkAppendMsg(&sCheck,(char *)0x0,"Pointer map page %d is referenced",iVar5);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 <= sCheck.nPage);
        }
        unlockBtreeIfUnused(pBt);
        piVar2 = sqlite3pager_stats(pBt->pPager);
        if (iVar1 != *piVar2) {
          piVar2 = sqlite3pager_stats(pBt->pPager);
          checkAppendMsg(&sCheck,(char *)0x0,
                         "Outstanding page count goes from %d to %d during this analysis",iVar1,
                         *piVar2);
        }
        sqlite3FreeX(sCheck.anRef);
      }
    }
  }
  else {
    sCheck.zErrMsg = sqlite3StrDup("Unable to acquire a read lock on the database");
  }
  return sCheck.zErrMsg;
}



