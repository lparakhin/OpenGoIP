/* FUNCTION checkList @ 0003342c */

void __regparm2 checkList(IntegrityCk *pCheck,int isFreeList,int iPage,int N,char *zContext)

{
  int iVar1;
  uchar *pData;
  int iVar2;
  u32 uVar3;
  u32 uVar4;
  BtShared *pBVar5;
  int iVar6;
  int n;
  int iFirst;
  int expected;
  int isFreeList_local;
  IntegrityCk *pCheck_local;
  uchar *pOvfl;
  
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)] */
  iVar1 = N;
  if (0 < N) {
    uVar4 = iPage;
    iVar6 = N;
    do {
      N = iVar6 + -1;
      if ((int)uVar4 < 1) {
        checkAppendMsg(pCheck,zContext,"%d of %d pages missing from overflow list starting at %d",
                       iVar6,iVar1,iPage);
        return;
      }
      iVar2 = checkRef(pCheck,uVar4,zContext);
      if (iVar2 != 0) {
        return;
      }
      iVar2 = sqlite3pager_get(pCheck->pPager,uVar4,&pOvfl);
      if (iVar2 != 0) {
        checkAppendMsg(pCheck,zContext,"failed to get page %d",uVar4);
        return;
      }
      if (isFreeList == 0) {
        if ((pCheck->pBt->autoVacuum != '\0') && (0 < N)) {
          uVar3 = get4byte(pOvfl);
          checkPtrmap(pCheck,uVar3,'\x04',uVar4,zContext);
        }
      }
      else {
        uVar3 = get4byte(pOvfl + 4);
        pBVar5 = pCheck->pBt;
        if (pBVar5->autoVacuum != '\0') {
          checkPtrmap(pCheck,uVar4,'\x02',0,zContext);
          pBVar5 = pCheck->pBt;
        }
        if ((int)((pBVar5->usableSize >> 2) - 8) < (int)uVar3) {
          checkAppendMsg(pCheck,zContext,"freelist leaf count too big on page %d",uVar4);
          N = iVar6 + -2;
        }
        else {
          iVar6 = 0;
          if (0 < (int)uVar3) {
            while( true ) {
              uVar4 = get4byte(pOvfl + iVar6 * 4 + 8);
              if (pBVar5->autoVacuum == '\0') {
                checkRef(pCheck,uVar4,zContext);
              }
              else {
                checkPtrmap(pCheck,uVar4,'\x02',0,zContext);
                checkRef(pCheck,uVar4,zContext);
              }
              if ((int)uVar3 <= iVar6 + 1) break;
              iVar6 = iVar6 + 1;
              pBVar5 = pCheck->pBt;
            }
          }
          N = N - uVar3;
        }
      }
      pData = pOvfl;
      uVar4 = get4byte(pOvfl);
      sqlite3pager_unref(pData);
      iVar6 = N;
    } while (0 < N);
  }
  return;
}



