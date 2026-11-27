/* FUNCTION sqlite3BtreeDropTable @ 000330ac */

int sqlite3BtreeDropTable(Btree *p,int iTable,int *piMoved)

{
  BtShared *pBt;
  int iVar1;
  Pgno PVar2;
  Pgno PVar3;
  MemPage *pMove;
  Pgno maxRootPgno;
  MemPage *pPage;
  
                    /* Unresolved local var: int rc@[DW_OP_reg6(ESI)]
                       Unresolved local var: BtShared * pBt@[DW_OP_reg3(EBX)] */
  pPage = (MemPage *)0x0;
  pBt = p->pBt;
  if (p->inTrans == '\x02') {
    iVar1 = 6;
    if ((pBt->pCursor == (BtCursor *)0x0) && (iVar1 = getPage(pBt,iTable,&pPage), iVar1 == 0)) {
      iVar1 = sqlite3BtreeClearTable(p,iTable);
      if (iVar1 == 0) {
        *piMoved = 0;
        if (iTable < 2) {
          zeroPage(pPage,9);
        }
        else if (pBt->autoVacuum == '\0') {
          iVar1 = freePage(pPage);
        }
        else {
          iVar1 = sqlite3BtreeGetMeta(p,4,&maxRootPgno);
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
            if (PVar2 + 1 == maxRootPgno) {
              maxRootPgno = PVar2;
            }
            PVar2 = maxRootPgno;
            PVar3 = ptrmapPageno(pBt,maxRootPgno);
            if (PVar3 == PVar2) {
              maxRootPgno = PVar3 - 1;
            }
            iVar1 = sqlite3BtreeUpdateMeta(p,4,maxRootPgno);
            return iVar1;
          }
        }
      }
      releasePage(pPage);
    }
  }
  else {
    iVar1 = (-(uint)(pBt->readOnly == '\0') & 0xfffffff9) + 8;
  }
  return iVar1;
}



