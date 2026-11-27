/* FUNCTION assemblePage @ 0805fab0 */

void assemblePage(MemPage *pPage,int32_t nCell,u8 **apCell,int32_t *aSize)

{
  u8 *puVar1;
  u32 v;
  int iVar2;
  int32_t nByte;
  u8 *data;
  int32_t cellptr;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t totalSize@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t hdr@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t cellbody@[DW_OP_reg6(ESI)] */
  iVar2 = 0;
  nByte = 0;
  if (0 < nCell) {
    do {
      nByte = nByte + aSize[iVar2];
      iVar2 = iVar2 + 1;
    } while (iVar2 < nCell);
  }
  cellptr = (int32_t)pPage->cellOffset;
  puVar1 = pPage->aData;
  put2byte(puVar1 + pPage->hdrOffset + 3,nCell);
  if (nCell != 0) {
    v = allocateSpace(pPage,nByte);
    iVar2 = 0;
    pPage->nFree = pPage->nFree + (u16)nCell * -2;
    if (0 < nCell) {
      do {
        put2byte(puVar1 + cellptr,v);
        memcpy(puVar1 + v,apCell[iVar2],aSize[iVar2]);
        v = v + aSize[iVar2];
        iVar2 = iVar2 + 1;
        cellptr = cellptr + 2;
      } while (iVar2 < nCell);
    }
  }
  pPage->nCell = (u16)nCell;
  return;
}



