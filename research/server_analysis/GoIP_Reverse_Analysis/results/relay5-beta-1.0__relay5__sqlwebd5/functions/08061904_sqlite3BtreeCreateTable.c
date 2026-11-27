/* FUNCTION sqlite3BtreeCreateTable @ 08061904 */

int32_t sqlite3BtreeCreateTable(Btree *pBt,int32_t *piTable,int32_t flags)

{
  int32_t iVar1;
  Pgno PVar2;
  uint uVar3;
  u8 eType;
  Pgno iPtrPage;
  MemPage *pRoot;
  MemPage *pPageMove;
  Pgno pgnoMove;
  Pgno pgnoRoot;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg6(ESI)] */
  if (pBt->inTrans != '\x02') {
    return ((pBt->readOnly != '\0') - 1 & 0xfffffff9) + 8;
  }
  if (pBt->pCursor != (BtCursor *)0x0) {
    return 6;
  }
  if (pBt->autoVacuum == '\0') {
    iVar1 = allocatePage(pBt,&pRoot,&pgnoRoot,1,'\0');
    if (iVar1 != 0) {
      return iVar1;
    }
LAB_08061aef:
    zeroPage(pRoot,flags | 8);
    sqlite3pager_unref(pRoot->aData);
    *piTable = pgnoRoot;
    iVar1 = 0;
  }
  else {
    iVar1 = sqlite3BtreeGetMeta(pBt,4,&pgnoRoot);
    if (iVar1 != 0) {
      return iVar1;
    }
    PVar2 = pgnoRoot + 1;
    uVar3 = pBt->usableSize / 5 + 1;
    if ((PVar2 == ((pgnoRoot - 1) / uVar3) * uVar3 + 2) ||
       (PVar2 == (int)(0x40000000 / (ulonglong)(longlong)(int)(uint)pBt->pageSize) + 1U)) {
      PVar2 = pgnoRoot + 2;
    }
    pgnoRoot = PVar2;
    iVar1 = allocatePage(pBt,&pPageMove,&pgnoMove,pgnoRoot,'\x01');
    if (iVar1 != 0) {
      return iVar1;
    }
    if (pgnoMove == pgnoRoot) {
      pRoot = pPageMove;
LAB_08061ac4:
      iVar1 = ptrmapPut(pBt,pgnoRoot,'\x01',0);
      if ((iVar1 == 0) && (iVar1 = sqlite3BtreeUpdateMeta(pBt,4,pgnoRoot), iVar1 == 0))
      goto LAB_08061aef;
    }
    else {
      releasePage(pPageMove);
      iVar1 = getPage(pBt,pgnoRoot,&pRoot);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = ptrmapGet(pBt,pgnoRoot,&eType,&iPtrPage);
      if ((((iVar1 == 0) && (eType != '\x01')) && (eType != '\x02')) &&
         (iVar1 = sqlite3pager_write(pRoot->aData), iVar1 == 0)) {
        iVar1 = relocatePage(pBt,pRoot,eType,iPtrPage,pgnoMove);
        releasePage(pRoot);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = getPage(pBt,pgnoRoot,&pRoot);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = sqlite3pager_write(pRoot->aData);
        if (iVar1 == 0) goto LAB_08061ac4;
      }
    }
    releasePage(pRoot);
  }
  return iVar1;
}



