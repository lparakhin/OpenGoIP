/* FUNCTION sqlite3BtreeDropTable @ 08061d40 */

int32_t sqlite3BtreeDropTable(Btree *pBt,int32_t iTable,int32_t *piMoved)

{
  int32_t iVar1;
  Pgno PVar2;
  uint uVar3;
  int iVar4;
  MemPage *pMove;
  Pgno maxRootPgno;
  MemPage *pPage;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)] */
  pPage = (MemPage *)0x0;
  if (pBt->inTrans != '\x02') {
    return ((pBt->readOnly != '\0') - 1 & 0xfffffff9) + 8;
  }
  if (pBt->pCursor != (BtCursor *)0x0) {
    return 6;
  }
  iVar1 = getPage(pBt,iTable,&pPage);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = sqlite3BtreeClearTable(pBt,iTable);
  if (iVar1 == 0) {
    *piMoved = 0;
    if (iTable < 2) {
      zeroPage(pPage,9);
    }
    else {
      if (pBt->autoVacuum != '\0') {
        iVar1 = sqlite3BtreeGetMeta(pBt,4,&maxRootPgno);
        if (iVar1 == 0) {
          if (iTable == maxRootPgno) {
            iVar1 = freePage(pPage);
            releasePage(pPage);
            if (iVar1 != 0) {
              return iVar1;
            }
          }
          else {
            releasePage(pPage);
            iVar1 = getPage(pBt,maxRootPgno,&pMove);
            if (iVar1 != 0) {
              return iVar1;
            }
            iVar1 = relocatePage(pBt,pMove,'\x01',0,iTable);
            releasePage(pMove);
            if (iVar1 != 0) {
              return iVar1;
            }
            iVar1 = getPage(pBt,maxRootPgno,&pMove);
            if (iVar1 != 0) {
              return iVar1;
            }
            iVar1 = freePage(pMove);
            releasePage(pMove);
            if (iVar1 != 0) {
              return iVar1;
            }
            *piMoved = maxRootPgno;
          }
          maxRootPgno = maxRootPgno - 1;
          PVar2 = (Pgno)(0x40000000 / (ulonglong)(longlong)(int)(uint)pBt->pageSize);
          if (maxRootPgno == PVar2 + 1) {
            maxRootPgno = PVar2;
          }
          uVar3 = pBt->usableSize / 5 + 1;
          iVar4 = ((maxRootPgno - 2) / uVar3) * uVar3;
          if (maxRootPgno == iVar4 + 2U) {
            maxRootPgno = iVar4 + 1;
          }
          iVar1 = sqlite3BtreeUpdateMeta(pBt,4,maxRootPgno);
          return iVar1;
        }
        goto LAB_08061f2c;
      }
      iVar1 = freePage(pPage);
    }
    releasePage(pPage);
  }
  else {
LAB_08061f2c:
    releasePage(pPage);
  }
  return iVar1;
}



