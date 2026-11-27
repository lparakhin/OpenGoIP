/* FUNCTION getCellInfo @ 0805e388 */

void getCellInfo(BtCursor *pCur)

{
  if ((pCur->info).nSize == 0) {
    parseCell(pCur->pPage,pCur->idx,&pCur->info);
  }
  return;
}



