/* FUNCTION sqlite3BtreeInsert @ 000326d8 */

int sqlite3BtreeInsert(BtCursor *pCur,void *pKey,i64 nKey,void *pData,int nData)

{
  BtShared *pBt;
  MemPage *pPage_00;
  int iVar1;
  uchar *pCell;
  u8 *pCell_00;
  int sz;
  int szOld;
  MemPage *pPage;
  int szNew;
  int loc;
  
                    /* Unresolved local var: int rc@[DW_OP_reg3(EBX)]
                       Unresolved local var: BtShared * pBt@[DW_OP_reg6(ESI)]
                       Unresolved local var: uchar * oldCell@[DW_OP_reg3(EBX)]
                       Unresolved local var: uchar * newCell@[DW_OP_reg6(ESI)] */
  pBt = pCur->pBtree->pBt;
  if (pBt->inTransaction != '\x02') {
    return (-(uint)(pBt->readOnly == '\0') & 0xfffffff9) + 8;
  }
  if (pCur->wrFlag == '\0') {
    return 3;
  }
  iVar1 = checkReadLocks(pCur->pBtree,pCur->pgnoRoot,pCur);
  if (iVar1 != 0) {
    return 6;
  }
  if (pCur->eState == '\x02') {
    restoreOrClearCursorPositionX(pCur,0);
  }
  iVar1 = saveAllCursors(pBt,pCur->pgnoRoot,pCur);
  if ((iVar1 != 0) || (iVar1 = sqlite3BtreeMoveto(pCur,pKey,nKey,&loc), iVar1 != 0)) {
    return iVar1;
  }
  pPage_00 = pCur->pPage;
  iVar1 = sqlite3pager_write(pPage_00->aData);
  if (iVar1 != 0) {
    return iVar1;
  }
  pCell = sqlite3MallocRaw(pBt->pageSize - 8,1);
  if (pCell == (uchar *)0x0) {
    return 7;
  }
  iVar1 = fillInCell(pPage_00,pCell,pKey,nKey,pData,nData,&szNew);
  if (iVar1 != 0) goto LAB_00032825;
  if (loc == 0) {
    if (pCur->eState == '\x01') {
      pCell_00 = findCell(pPage_00,pCur->idx);
      if (pPage_00->leaf == '\0') {
        *(undefined4 *)pCell = *(undefined4 *)pCell_00;
      }
      sz = cellSizePtr(pPage_00,pCell_00);
      iVar1 = clearCell(pPage_00,pCell_00);
      if (iVar1 != 0) goto LAB_00032825;
      dropCell(pPage_00,pCur->idx,sz);
    }
LAB_000327f2:
    iVar1 = pCur->idx;
  }
  else {
    if ((-1 < loc) || (pPage_00->nCell == 0)) goto LAB_000327f2;
    iVar1 = pCur->idx + 1;
    pCur->idx = iVar1;
    (pCur->info).nSize = 0;
  }
  iVar1 = insertCell(pPage_00,iVar1,pCell,szNew,(u8 *)0x0,'\0');
  if ((iVar1 == 0) && (iVar1 = balance(pPage_00,1), iVar1 == 0)) {
    moveToRoot(pCur);
  }
LAB_00032825:
  sqlite3FreeX(pCell);
  return iVar1;
}



