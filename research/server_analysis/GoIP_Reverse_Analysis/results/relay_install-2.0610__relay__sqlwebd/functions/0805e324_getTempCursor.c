/* FUNCTION getTempCursor @ 0805e324 */

void getTempCursor(BtCursor *pCur,BtCursor *pTempCur)

{
  int iVar1;
  BtCursor *pBVar2;
  BtCursor *pTempCur_local;
  
  pBVar2 = pTempCur;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    pBVar2->pBt = pCur->pBt;
    pCur = (BtCursor *)&pCur->pNext;
    pBVar2 = (BtCursor *)&pBVar2->pNext;
  }
  pTempCur->pNext = (BtCursor *)0x0;
  pTempCur->pPrev = (BtCursor *)0x0;
  if (pTempCur->pPage == (MemPage *)0x0) {
    return;
  }
  sqlite3pager_ref(pTempCur->pPage->aData);
  return;
}



