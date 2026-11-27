/* FUNCTION parseCell @ 0805ca04 */

void parseCell(MemPage *pPage,int32_t iCell,CellInfo *pInfo)

{
  u8 *pCell;
  
  pCell = findCell(pPage,iCell);
  parseCellPtr(pPage,pCell,pInfo);
  return;
}



