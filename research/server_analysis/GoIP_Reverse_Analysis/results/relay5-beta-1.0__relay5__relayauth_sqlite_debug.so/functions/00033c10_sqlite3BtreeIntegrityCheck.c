/* FUNCTION sqlite3BtreeIntegrityCheck @ 00033c10 */

char * sqlite3BtreeIntegrityCheck(Btree *p,int *aRoot,int nRoot)

{
  BtShared *pBt;
  int iVar1;
  int iVar2;
  char *pcVar3;
  u32 N;
  u32 iPage;
  Pgno PVar4;
  int *piVar5;
  Pgno PVar6;
  int nRef;
  IntegrityCk sCheck;
  
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)]
                       Unresolved local var: BtShared * pBt@[DW_OP_reg7(EDI)] */
  pBt = p->pBt;
  iVar1 = sqlite3pager_refcount(pBt->pPager);
  iVar2 = lockBtreeWithRetry(p);
  if (iVar2 == 0) {
    sCheck.pPager = pBt->pPager;
    sCheck.pBt = pBt;
    sCheck.nPage = sqlite3pager_pagecount(sCheck.pPager);
    if (sCheck.nPage != 0) {
      sCheck.anRef = sqlite3MallocRaw(sCheck.nPage * 4 + 4,1);
      if (sCheck.anRef == (int *)0x0) {
        unlockBtreeIfUnused(pBt);
        pcVar3 = sqlite3MPrintf("Unable to malloc %d bytes",sCheck.nPage * 4 + 4);
        return pcVar3;
      }
      iVar2 = 0;
      if (-1 < sCheck.nPage) {
        do {
          sCheck.anRef[iVar2] = 0;
          iVar2 = iVar2 + 1;
        } while (iVar2 <= sCheck.nPage);
      }
      iVar2 = (int)(0x40000000 / (ulonglong)(longlong)(int)(uint)pBt->pageSize) + 1;
      if (iVar2 <= sCheck.nPage) {
        sCheck.anRef[iVar2] = 1;
      }
      sCheck.zErrMsg = (char *)0x0;
      pcVar3 = "Main freelist: ";
      N = get4byte(pBt->pPage1->aData + 0x24);
      iPage = get4byte(pBt->pPage1->aData + 0x20);
      iVar2 = 0;
      checkList(&sCheck,1,iPage,N,pcVar3);
      if (0 < nRoot) {
        do {
          PVar6 = aRoot[iVar2];
          if (PVar6 != 0) {
            if ((pBt->autoVacuum != '\0') && (1 < (int)PVar6)) {
              checkPtrmap(&sCheck,PVar6,'\x01',0,(char *)0x0);
              PVar6 = aRoot[iVar2];
            }
            checkTreePage(&sCheck,PVar6,(MemPage *)0x0,"List of tree roots: ");
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < nRoot);
      }
      PVar6 = 1;
      if (0 < sCheck.nPage) {
        do {
          while (piVar5 = sCheck.anRef, sCheck.anRef[PVar6] == 0) {
            PVar4 = ptrmapPageno(pBt,PVar6);
            if ((PVar4 != PVar6) || (pBt->autoVacuum == '\0')) {
              checkAppendMsg(&sCheck,(char *)0x0,"Page %d is never used",PVar6);
              piVar5 = sCheck.anRef;
            }
            if (piVar5[PVar6] != 0) break;
LAB_00033d5e:
            PVar6 = PVar6 + 1;
            if (sCheck.nPage < (int)PVar6) goto LAB_00033d9c;
          }
          PVar4 = ptrmapPageno(pBt,PVar6);
          if ((PVar4 != PVar6) || (pBt->autoVacuum == '\0')) goto LAB_00033d5e;
          PVar4 = PVar6 + 1;
          checkAppendMsg(&sCheck,(char *)0x0,"Pointer map page %d is referenced",PVar6);
          PVar6 = PVar4;
        } while ((int)PVar4 <= sCheck.nPage);
      }
LAB_00033d9c:
      unlockBtreeIfUnused(pBt);
      iVar2 = sqlite3pager_refcount(pBt->pPager);
      if (iVar2 != iVar1) {
        iVar2 = sqlite3pager_refcount(pBt->pPager);
        checkAppendMsg(&sCheck,(char *)0x0,
                       "Outstanding page count goes from %d to %d during this analysis",iVar1,iVar2)
        ;
      }
      sqlite3FreeX(sCheck.anRef);
      return sCheck.zErrMsg;
    }
    unlockBtreeIfUnused(pBt);
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = sqlite3StrDup("Unable to acquire a read lock on the database");
  }
  return pcVar3;
}



