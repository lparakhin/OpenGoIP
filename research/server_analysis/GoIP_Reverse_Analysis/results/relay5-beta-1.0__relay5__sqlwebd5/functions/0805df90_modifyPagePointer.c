/* FUNCTION modifyPagePointer @ 0805df90 */

int32_t modifyPagePointer(MemPage *pPage,Pgno iFrom,Pgno iTo,u8 eType)

{
  u8 uVar1;
  u32 uVar2;
  u8 *pCell;
  uint iCell;
  uint uVar3;
  int32_t isInitOrig;
  u8 eType_local;
  CellInfo info;
  
  if (eType == '\x04') {
    uVar2 = get4byte(pPage->aData);
    if (uVar2 != iFrom) {
      return 0xb;
    }
    put4byte(pPage->aData,iTo);
  }
  else {
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t nCell@[DW_OP_reg7(EDI)] */
    uVar1 = pPage->isInit;
    initPage(pPage,(MemPage *)0x0);
    uVar3 = (uint)pPage->nCell;
    iCell = 0;
    if (uVar3 != 0) {
      do {
                    /* Unresolved local var: u8 * pCell@[DW_OP_reg3(EBX)] */
        pCell = findCell(pPage,iCell);
        if (eType == '\x03') {
          parseCellPtr(pPage,pCell,&info);
          if ((info.iOverflow != 0) && (uVar2 = get4byte(pCell + info.iOverflow), iFrom == uVar2)) {
            pCell = pCell + info.iOverflow;
            goto LAB_0805e069;
          }
        }
        else {
          uVar2 = get4byte(pCell);
          if (uVar2 == iFrom) {
LAB_0805e069:
            put4byte(pCell,iTo);
            break;
          }
        }
        iCell = iCell + 1;
      } while ((int)iCell < (int)uVar3);
    }
    if (iCell == uVar3) {
      if ((eType != '\x05') ||
         (uVar2 = get4byte(pPage->aData + pPage->hdrOffset + 8), uVar2 != iFrom)) {
        return 0xb;
      }
      put4byte(pPage->aData + pPage->hdrOffset + 8,iTo);
    }
    pPage->isInit = uVar1;
  }
  return 0;
}



