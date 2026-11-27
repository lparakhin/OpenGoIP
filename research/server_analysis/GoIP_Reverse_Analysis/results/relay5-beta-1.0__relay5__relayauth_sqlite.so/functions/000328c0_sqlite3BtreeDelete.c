/* FUNCTION sqlite3BtreeDelete @ 000328c0 */

int sqlite3BtreeDelete(BtCursor *pCur)

{
  MemPage *pPage_00;
  BtShared *pBt;
  MemPage *pPage_01;
  int iVar1;
  u8 *puVar2;
  int iVar3;
  uchar *tempCell;
  int szNext;
  uchar *pNext;
  Pgno pgnoChild;
  uchar *pCell;
  MemPage *pPage;
  int notUsed;
  BtCursor leafCur;
  
                    /* Unresolved local var: int rc@[DW_OP_reg3(EBX)]
                       Unresolved local var: BtShared * pBt@[DW_OP_reg7(EDI)] */
  pPage_00 = pCur->pPage;
  pgnoChild = 0;
  pBt = pCur->pBtree->pBt;
  if (pBt->inTransaction != '\x02') {
    return (-(uint)(pBt->readOnly == '\0') & 0xfffffff9) + 8;
  }
  if ((int)(uint)pPage_00->nCell <= pCur->idx) {
    return 1;
  }
  if (pCur->wrFlag == '\0') {
    return 3;
  }
  iVar1 = checkReadLocks(pCur->pBtree,pCur->pgnoRoot,pCur);
  if (iVar1 != 0) {
    return 6;
  }
  if ((pCur->eState == '\x02') && (iVar1 = restoreOrClearCursorPositionX(pCur,1), iVar1 != 0)) {
    return iVar1;
  }
  iVar1 = saveAllCursors(pBt,pCur->pgnoRoot,pCur);
  if ((iVar1 == 0) && (iVar1 = sqlite3pager_write(pPage_00->aData), iVar1 == 0)) {
    puVar2 = findCell(pPage_00,pCur->idx);
    if (pPage_00->leaf == '\0') {
      pgnoChild = get4byte(puVar2);
    }
    iVar1 = clearCell(pPage_00,puVar2);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (pPage_00->leaf == '\0') {
      tempCell = (uchar *)0x0;
      memcpy(&leafCur,pCur,0x4c);
      leafCur.pNext = (BtCursor *)0x0;
      leafCur.pPrev = (BtCursor *)0x0;
      if (leafCur.pPage != (MemPage *)0x0) {
        sqlite3pager_ref((leafCur.pPage)->aData);
      }
      iVar1 = sqlite3BtreeNext(&leafCur,&notUsed);
      if (iVar1 == 0) {
        iVar1 = sqlite3pager_write((leafCur.pPage)->aData);
        if (iVar1 == 0) {
          iVar1 = pCur->idx;
          iVar3 = cellSizePtr(pPage_00,puVar2);
          dropCell(pPage_00,iVar1,iVar3);
          pPage_01 = leafCur.pPage;
          puVar2 = findCell(leafCur.pPage,leafCur.idx);
          iVar3 = cellSizePtr(pPage_01,puVar2);
          tempCell = sqlite3MallocRaw(pBt->pageSize - 8,1);
          iVar1 = 7;
          if ((tempCell != (u8 *)0x0) &&
             (iVar1 = insertCell(pPage_00,pCur->idx,puVar2 + -4,iVar3 + 4,tempCell,'\0'), iVar1 == 0
             )) {
            puVar2 = findOverflowCell(pPage_00,pCur->idx);
            put4byte(puVar2,pgnoChild);
            iVar1 = balance(pPage_00,0);
            if (iVar1 == 0) {
              dropCell(leafCur.pPage,leafCur.idx,iVar3);
              iVar1 = balance(leafCur.pPage,0);
            }
          }
        }
      }
      else if (iVar1 != 7) {
        iVar1 = 0xb;
      }
      sqlite3FreeX(tempCell);
      if (leafCur.pPage != (MemPage *)0x0) {
        sqlite3pager_unref((leafCur.pPage)->aData);
      }
    }
    else {
      iVar1 = pCur->idx;
      iVar3 = cellSizePtr(pPage_00,puVar2);
      dropCell(pPage_00,iVar1,iVar3);
      iVar1 = balance(pPage_00,0);
    }
    if (iVar1 == 0) {
      moveToRoot(pCur);
      return 0;
    }
  }
  return iVar1;
}



