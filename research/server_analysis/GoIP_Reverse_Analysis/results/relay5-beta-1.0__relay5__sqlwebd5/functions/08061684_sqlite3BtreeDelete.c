/* FUNCTION sqlite3BtreeDelete @ 08061684 */

int32_t sqlite3BtreeDelete(BtCursor *pCur)

{
  Btree *pBt;
  MemPage *pPage;
  int32_t iVar1;
  u8 *puVar2;
  uchar *tempCell;
  int32_t szNext;
  uchar *pNext;
  Pgno pgnoChild;
  int32_t rc;
  uchar *pCell;
  int32_t notUsed;
  BtCursor leafCur;
  
                    /* Unresolved local var: MemPage * pPage@[DW_OP_reg7(EDI)]
                       Unresolved local var: Btree * pBt@[DW_OP_reg3(EBX)] */
  pgnoChild = 0;
  pBt = pCur->pBt;
  pPage = pCur->pPage;
  if (pBt->inTrans != '\x02') {
    return ((pBt->readOnly != '\0') - 1 & 0xfffffff9) + 8;
  }
  if ((int)(uint)pPage->nCell <= pCur->idx) {
    return 1;
  }
  if (pCur->wrFlag == '\0') {
    return 3;
  }
  iVar1 = checkReadLocks(pBt,pCur->pgnoRoot,pCur);
  if (iVar1 != 0) {
    return 6;
  }
  iVar1 = sqlite3pager_write(pPage->aData);
  if (iVar1 != 0) {
    return iVar1;
  }
  puVar2 = findCell(pPage,pCur->idx);
  if (pPage->leaf == '\0') {
    pgnoChild = get4byte(puVar2);
  }
  iVar1 = clearCell(pPage,puVar2);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (pPage->leaf != '\0') {
    iVar1 = cellSizePtr(pPage,puVar2);
    dropCell(pPage,pCur->idx,iVar1);
    rc = balance(pPage,0);
    goto LAB_080617b1;
  }
  tempCell = (uchar *)0x0;
  getTempCursor(pCur,&leafCur);
  rc = sqlite3BtreeNext(&leafCur,&notUsed);
  if (rc == 0) {
LAB_08061783:
    rc = sqlite3pager_write((leafCur.pPage)->aData);
    if (rc == 0) {
      iVar1 = cellSizePtr(pPage,puVar2);
      dropCell(pPage,pCur->idx,iVar1);
      puVar2 = findCell(leafCur.pPage,leafCur.idx);
      iVar1 = cellSizePtr(leafCur.pPage,puVar2);
      tempCell = sqlite3MallocRaw(pBt->pageSize - 8);
      if (tempCell == (u8 *)0x0) {
        rc = 7;
      }
      if ((rc == 0) &&
         (rc = insertCell(pPage,pCur->idx,puVar2 + -4,iVar1 + 4,tempCell,'\0'), rc == 0)) {
        puVar2 = findOverflowCell(pPage,pCur->idx);
        put4byte(puVar2,pgnoChild);
        rc = balance(pPage,0);
        if (rc == 0) {
          dropCell(leafCur.pPage,leafCur.idx,iVar1);
          rc = balance(leafCur.pPage,0);
        }
      }
    }
  }
  else {
    if (rc != 7) {
      rc = 0xb;
    }
    if (rc == 0) goto LAB_08061783;
  }
  sqlite3FreeX(tempCell);
  releaseTempCursor(&leafCur);
LAB_080617b1:
  if (rc == 0) {
    moveToRoot(pCur);
  }
  return rc;
}



