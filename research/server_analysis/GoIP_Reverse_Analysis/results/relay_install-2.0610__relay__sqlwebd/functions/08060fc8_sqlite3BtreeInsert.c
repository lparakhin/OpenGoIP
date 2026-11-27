/* FUNCTION sqlite3BtreeInsert @ 08060fc8 */

int32_t sqlite3BtreeInsert(BtCursor *pCur,void *pKey,i64 nKey,void *pData,int32_t nData)

{
  Btree *pBt;
  MemPage *pPage_00;
  int32_t iVar1;
  uchar *pCell;
  u8 *pCell_00;
  uchar *newCell;
  MemPage *pPage;
  int32_t rc;
  int32_t szNew;
  int32_t loc;
  
                    /* Unresolved local var: Btree * pBt@[DW_OP_reg3(EBX)]
                       Unresolved local var: uchar * oldCell@[DW_OP_reg3(EBX)] */
  pBt = pCur->pBt;
  if (pBt->inTrans != '\x02') {
    return ((pBt->readOnly != '\0') - 1 & 0xfffffff9) + 8;
  }
  if (pCur->wrFlag == '\0') {
    return 3;
  }
  iVar1 = checkReadLocks(pBt,pCur->pgnoRoot,pCur);
  if (iVar1 != 0) {
    return 6;
  }
  iVar1 = sqlite3BtreeMoveto(pCur,pKey,nKey,&loc);
  if (iVar1 != 0) {
    return iVar1;
  }
  pPage_00 = pCur->pPage;
  iVar1 = sqlite3pager_write(pPage_00->aData);
  if (iVar1 != 0) {
    return iVar1;
  }
  pCell = sqlite3MallocRaw(pBt->pageSize - 8);
  if (pCell == (uchar *)0x0) {
    return 7;
  }
  rc = fillInCell(pPage_00,pCell,pKey,nKey,pData,nData,&szNew);
  if (rc == 0) {
    if ((loc == 0) && (pCur->isValid != '\0')) {
                    /* Unresolved local var: int32_t szOld@[DW_OP_reg6(ESI)] */
      pCell_00 = findCell(pPage_00,pCur->idx);
      if (pPage_00->leaf == '\0') {
        *(undefined4 *)pCell = *(undefined4 *)pCell_00;
      }
      iVar1 = cellSizePtr(pPage_00,pCell_00);
      rc = clearCell(pPage_00,pCell_00);
      if (rc != 0) goto LAB_080610e2;
      dropCell(pPage_00,pCur->idx,iVar1);
    }
    else if ((loc < 0) && (pPage_00->nCell != 0)) {
      pCur->idx = pCur->idx + 1;
      (pCur->info).nSize = 0;
    }
    rc = insertCell(pPage_00,pCur->idx,pCell,szNew,(u8 *)0x0,'\0');
    if ((rc == 0) && (rc = balance(pPage_00,1), rc == 0)) {
      moveToRoot(pCur);
    }
  }
LAB_080610e2:
  sqlite3FreeX(pCell);
  return rc;
}



