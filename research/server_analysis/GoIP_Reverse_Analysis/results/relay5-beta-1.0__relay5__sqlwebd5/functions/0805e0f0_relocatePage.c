/* FUNCTION relocatePage @ 0805e0f0 */

int32_t relocatePage(Btree *pBt,MemPage *pDbPage,u8 eType,Pgno iPtrPage,Pgno iFreePage)

{
  Pgno iFrom;
  int32_t iVar1;
  u32 key;
  int iVar2;
  Pgno iDbPage;
  u8 eType_local;
  MemPage *pPtrPage;
  
                    /* Unresolved local var: Pager * pPager@[???]
                       Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)] */
  iFrom = pDbPage->pgno;
  iVar1 = sqlite3pager_movepage(pBt->pPager,pDbPage->aData,iFreePage);
  if (iVar1 != 0) {
    return iVar1;
  }
  pDbPage->pgno = iFreePage;
  if ((eType == '\x05') || (eType == '\x01')) {
    iVar2 = setChildPtrmaps(pDbPage);
  }
  else {
                    /* Unresolved local var: Pgno nextOvfl@[DW_OP_reg0(EAX)] */
    key = get4byte(pDbPage->aData);
    if (key == 0) goto LAB_0805e14f;
    iVar2 = ptrmapPut(pBt,key,'\x04',iFreePage);
  }
  if (iVar2 != 0) {
    return iVar2;
  }
LAB_0805e14f:
  iVar1 = 0;
  if ((eType != '\x01') && (iVar1 = getPage(pBt,iPtrPage,&pPtrPage), iVar1 == 0)) {
    iVar1 = sqlite3pager_write(pPtrPage->aData);
    if (iVar1 == 0) {
      iVar1 = modifyPagePointer(pPtrPage,iFrom,iFreePage,eType);
      releasePage(pPtrPage);
      if (iVar1 == 0) {
        iVar1 = ptrmapPut(pBt,iFreePage,eType,iPtrPage);
      }
    }
    else {
      releasePage(pPtrPage);
    }
  }
  return iVar1;
}



