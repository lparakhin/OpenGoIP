/* FUNCTION cellSizePtr @ 0002e190 */

int __regparm3 cellSizePtr(MemPage *pPage,u8 *pCell)

{
  CellInfo info;
  
  parseCellPtr(pPage,pCell,&info);
  return (uint)info.nSize;
}



