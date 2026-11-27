/* FUNCTION cellSizePtr @ 0805ca2c */

/* WARNING: Unknown calling convention */

int32_t cellSizePtr(MemPage *pPage,u8 *pCell)

{
  CellInfo info;
  
  parseCellPtr(pPage,pCell,&info);
  return (uint)info.nSize;
}



