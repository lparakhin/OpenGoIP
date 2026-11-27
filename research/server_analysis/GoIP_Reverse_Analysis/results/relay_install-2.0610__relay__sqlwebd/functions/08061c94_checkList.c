/* FUNCTION checkList @ 08061c94 */

void checkList(IntegrityCk *pCheck,int32_t isFreeList,int32_t iPage,int32_t N,char *zContext)

{
  int32_t iVar1;
  u32 uVar2;
  Pgno pgno;
  Btree *pBVar3;
  u32 iChild;
  int iVar4;
  int iVar5;
  int32_t n;
  int32_t iFirst;
  int32_t expected;
  uchar *pOvfl;
  
  pgno = iPage;
  iVar4 = N;
  while( true ) {
    if (iVar4 < 1) {
      return;
    }
    iVar5 = iVar4 + -1;
    if ((int)pgno < 1) {
      checkAppendMsg(pCheck,zContext,"%d of %d pages missing from overflow list starting at %d",
                     iVar4,N,iPage);
      return;
    }
    iVar1 = checkRef(pCheck,pgno,zContext);
    if (iVar1 != 0) {
      return;
    }
    iVar1 = sqlite3pager_get(pCheck->pPager,pgno,&pOvfl);
    if (iVar1 != 0) break;
    if (isFreeList == 0) {
      if ((pCheck->pBt->autoVacuum != '\0') && (0 < iVar5)) {
        uVar2 = get4byte(pOvfl);
        checkPtrmap(pCheck,uVar2,'\x04',pgno,zContext);
      }
    }
    else {
      uVar2 = get4byte(pOvfl + 4);
      pBVar3 = pCheck->pBt;
      if (pBVar3->autoVacuum != '\0') {
        checkPtrmap(pCheck,pgno,'\x02',0,zContext);
        pBVar3 = pCheck->pBt;
      }
      if ((int)((pBVar3->usableSize >> 2) - 8) < (int)uVar2) {
        checkAppendMsg(pCheck,zContext,"freelist leaf count too big on page %d",pgno);
        iVar5 = iVar4 + -2;
      }
      else {
        iVar4 = 0;
        if (0 < (int)uVar2) {
          do {
                    /* Unresolved local var: Pgno iFreePage@[DW_OP_reg3(EBX)] */
            iChild = get4byte(pOvfl + iVar4 * 4 + 8);
            if (pCheck->pBt->autoVacuum != '\0') {
              checkPtrmap(pCheck,iChild,'\x02',0,zContext);
            }
            iVar4 = iVar4 + 1;
            checkRef(pCheck,iChild,zContext);
          } while (iVar4 < (int)uVar2);
        }
        iVar5 = iVar5 - uVar2;
      }
    }
    pgno = get4byte(pOvfl);
    sqlite3pager_unref(pOvfl);
    iVar4 = iVar5;
  }
  checkAppendMsg(pCheck,zContext,"failed to get page %d",pgno);
  return;
}



