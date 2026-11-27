/* FUNCTION getCellInfo @ 0002f4d8 */

void __regparm3 getCellInfo(BtCursor *pCur)

{
  MemPage *pPage;
  u8 *pCell;
  
  if ((pCur->info).nSize == 0) {
    pPage = pCur->pPage;
    pCell = findCell(pPage,pCur->idx);
    parseCellPtr(pPage,pCell,&pCur->info);
    return;
  }
  return;
}



