/* FUNCTION insertCell @ 0805fdd0 */

int32_t insertCell(MemPage *pPage,int32_t i,u8 *pCell,int32_t sz,u8 *pTemp,u8 nSkip)

{
  u8 *puVar1;
  uint uVar2;
  u32 uVar3;
  int32_t iVar4;
  byte bVar5;
  u8 *puVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  u8 *data;
  int32_t end;
  int32_t idx;
  u8 nSkip_local;
  CellInfo info;
  
                    /* Unresolved local var: int32_t j@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t top@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t ins@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t hdr@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t cellOffset@[DW_OP_reg1(ECX)]
                       Unresolved local var: u8 * ptr@[DW_OP_reg1(ECX)] */
  bVar5 = pPage->nOverflow;
  if ((bVar5 == 0) && (sz + 2 <= (int)(uint)pPage->nFree)) {
    puVar1 = pPage->aData;
    bVar5 = pPage->hdrOffset;
    uVar3 = get2byte(puVar1 + bVar5 + 5);
    iVar7 = pPage->cellOffset + 2 + (uint)pPage->nCell * 2;
    iVar8 = (uint)pPage->cellOffset + i * 2;
    if ((int)(uVar3 - sz) < iVar7) {
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
      iVar4 = defragmentPage(pPage);
      if (iVar4 != 0) {
        return iVar4;
      }
      get2byte(puVar1 + bVar5 + 5);
    }
    uVar3 = allocateSpace(pPage,sz);
    uVar2 = (uint)nSkip;
    pPage->nCell = pPage->nCell + 1;
    pPage->nFree = pPage->nFree - 2;
    memcpy(puVar1 + uVar3 + uVar2,pCell + uVar2,sz - uVar2);
    iVar7 = iVar7 + -2;
    puVar6 = puVar1 + iVar7;
    for (; iVar8 < iVar7; iVar7 = iVar7 + -2) {
      *puVar6 = puVar6[-2];
      puVar6[1] = puVar6[-1];
      puVar6 = puVar6 + -2;
    }
    put2byte(puVar1 + iVar8,uVar3);
    put2byte(puVar1 + bVar5 + 3,(uint)pPage->nCell);
    pPage->idxShift = '\x01';
    if (pPage->pBt->autoVacuum != '\0') {
      parseCellPtr(pPage,pCell,&info);
      iVar8 = 0;
      if (pPage->intKey == '\0') {
        bVar9 = CARRY4(info.nData,(uint)info.nKey);
        info.nData = info.nData + (uint)info.nKey;
        iVar8 = info.nKey._4_4_ + (uint)bVar9;
      }
      if ((0 < iVar8) || ((-1 < iVar8 && (info.nLocal < info.nData)))) {
                    /* Unresolved local var: Pgno pgnoOvfl@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
        uVar3 = get4byte(pCell + info.iOverflow);
        iVar4 = ptrmapPut(pPage->pBt,uVar3,'\x03',pPage->pgno);
        if (iVar4 != 0) {
          return iVar4;
        }
      }
    }
  }
  else {
    if (pTemp != (u8 *)0x0) {
      uVar2 = (uint)nSkip;
      memcpy(pTemp + uVar2,pCell + uVar2,sz - uVar2);
      pCell = pTemp;
      bVar5 = pPage->nOverflow;
    }
    pPage->nOverflow = bVar5 + 1;
    pPage->aOvfl[bVar5].pCell = pCell;
    pPage->aOvfl[bVar5].idx = (u16)i;
    pPage->nFree = 0;
  }
  return 0;
}



