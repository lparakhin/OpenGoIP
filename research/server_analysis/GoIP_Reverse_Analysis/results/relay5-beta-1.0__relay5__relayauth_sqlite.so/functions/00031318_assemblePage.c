/* FUNCTION assemblePage @ 00031318 */

void __regparm2 assemblePage(MemPage *pPage,int nCell,u8 **apCell,int *aSize)

{
  u8 *puVar1;
  u32 v;
  int iVar2;
  u16 uVar3;
  int nByte;
  u8 *data;
  int cellptr;
  MemPage *pPage_local;
  
                    /* Unresolved local var: int i@[DW_OP_reg3(EBX)]
                       Unresolved local var: int totalSize@[DW_OP_reg7(EDI)]
                       Unresolved local var: int hdr@[DW_OP_reg0(EAX)]
                       Unresolved local var: int cellbody@[DW_OP_reg7(EDI)] */
  nByte = 0;
  for (iVar2 = 0; iVar2 < nCell; iVar2 = iVar2 + 1) {
    nByte = nByte + aSize[iVar2];
  }
  cellptr = (int)pPage->cellOffset;
  puVar1 = pPage->aData;
  put2byte(puVar1 + pPage->hdrOffset + 3,nCell);
  uVar3 = (u16)nCell;
  if (nCell != 0) {
    v = allocateSpace(pPage,nByte);
    iVar2 = 0;
    pPage->nFree = pPage->nFree + uVar3 * -2;
    if (0 < nCell) {
      do {
        put2byte(puVar1 + cellptr,v);
        memcpy(puVar1 + v,apCell[iVar2],aSize[iVar2]);
        v = v + aSize[iVar2];
        cellptr = cellptr + 2;
        iVar2 = iVar2 + 1;
      } while (iVar2 < nCell);
      pPage->nCell = uVar3;
      return;
    }
  }
  pPage->nCell = uVar3;
  return;
}



