/* FUNCTION sqlite3BtreeCreateTable @ 00032c50 */

int sqlite3BtreeCreateTable(Btree *p,int *piTable,int flags)

{
  BtShared *pBt;
  Pgno PVar1;
  int iVar2;
  Pgno PVar3;
  Pgno pgno;
  u8 eType;
  Pgno iPtrPage;
  MemPage *pRoot;
  MemPage *pPageMove;
  Pgno pgnoMove;
  Pgno pgnoRoot;
  
                    /* Unresolved local var: BtShared * pBt@[DW_OP_reg3(EBX)]
                       Unresolved local var: int rc@[DW_OP_reg6(ESI)] */
  pBt = p->pBt;
  if (pBt->inTransaction != '\x02') {
    return (-(uint)(pBt->readOnly == '\0') & 0xfffffff9) + 8;
  }
  if (pBt->pCursor != (BtCursor *)0x0) {
    return 6;
  }
  if (pBt->autoVacuum == '\0') {
    iVar2 = allocatePage(pBt,&pRoot,&pgnoRoot,1,'\0');
    if (iVar2 != 0) {
      return iVar2;
    }
LAB_00032e3a:
    zeroPage(pRoot,flags | 8);
    sqlite3pager_unref(pRoot->aData);
    *piTable = pgnoRoot;
    iVar2 = 0;
  }
  else {
    iVar2 = sqlite3BtreeGetMeta(p,4,&pgnoRoot);
    PVar1 = pgnoRoot;
    if (iVar2 != 0) {
      return iVar2;
    }
    pgno = pgnoRoot + 1;
    pgnoRoot = pgno;
    PVar3 = ptrmapPageno(pBt,pgno);
    if ((PVar3 == pgno) ||
       ((int)(0x40000000 / (ulonglong)(longlong)(int)(uint)pBt->pageSize) + 1U == pgno)) {
      pgnoRoot = PVar1 + 2;
    }
    iVar2 = allocatePage(pBt,&pPageMove,&pgnoMove,pgnoRoot,'\x01');
    if (iVar2 != 0) {
      return iVar2;
    }
    if (pgnoMove == pgnoRoot) {
      pRoot = pPageMove;
LAB_00032dde:
      iVar2 = ptrmapPut(pBt,pgnoRoot,'\x01',0);
      if ((iVar2 == 0) && (iVar2 = sqlite3BtreeUpdateMeta(p,4,pgnoRoot), iVar2 == 0))
      goto LAB_00032e3a;
    }
    else {
      releasePage(pPageMove);
      iVar2 = getPage(pBt,pgnoRoot,&pRoot);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = ptrmapGet(pBt,pgnoRoot,&eType,&iPtrPage);
      if ((((iVar2 == 0) && (eType != '\x01')) && (eType != '\x02')) &&
         (iVar2 = sqlite3pager_write(pRoot->aData), iVar2 == 0)) {
        iVar2 = relocatePage(pBt,pRoot,eType,iPtrPage,pgnoMove);
        releasePage(pRoot);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = getPage(pBt,pgnoRoot,&pRoot);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = sqlite3pager_write(pRoot->aData);
        if (iVar2 == 0) goto LAB_00032dde;
      }
    }
    releasePage(pRoot);
  }
  return iVar2;
}



