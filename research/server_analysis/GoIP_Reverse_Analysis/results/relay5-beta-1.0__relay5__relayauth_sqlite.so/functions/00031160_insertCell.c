/* FUNCTION insertCell @ 00031160 */

int __regparm2 insertCell(MemPage *pPage,int i,u8 *pCell,int sz,u8 *pTemp,u8 nSkip)

{
  u8 *puVar1;
  uint uVar2;
  u32 uVar3;
  int iVar4;
  int iVar5;
  u8 *puVar6;
  byte bVar7;
  int iVar8;
  bool bVar9;
  u8 *data;
  int end;
  int idx;
  u8 nSkip_local;
  int i_local;
  CellInfo info;
  
                    /* Unresolved local var: int j@[DW_OP_reg1(ECX)]
                       Unresolved local var: int top@[DW_OP_reg0(EAX)]
                       Unresolved local var: int ins@[DW_OP_reg3(EBX)]
                       Unresolved local var: int hdr@[DW_OP_reg0(EAX)]
                       Unresolved local var: int cellOffset@[DW_OP_reg1(ECX)]
                       Unresolved local var: u8 * ptr@[DW_OP_reg2(EDX)] */
  bVar7 = pPage->nOverflow;
  if ((bVar7 == 0) && (sz + 2 <= (int)(uint)pPage->nFree)) {
    puVar1 = pPage->aData;
    bVar7 = pPage->hdrOffset;
    uVar3 = get2byte(puVar1 + bVar7 + 5);
    iVar5 = pPage->cellOffset + 2 + (uint)pPage->nCell * 2;
    iVar8 = (uint)pPage->cellOffset + i * 2;
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
    if (((int)(uVar3 - sz) < iVar5) && (iVar4 = defragmentPage(pPage), iVar4 != 0)) {
      return iVar4;
    }
    uVar3 = allocateSpace(pPage,sz);
    uVar2 = (uint)nSkip;
    pPage->nCell = pPage->nCell + 1;
    pPage->nFree = pPage->nFree - 2;
    memcpy(puVar1 + uVar3 + uVar2,pCell + uVar2,sz - uVar2);
    iVar5 = iVar5 + -2;
    puVar6 = puVar1 + iVar5;
    for (; iVar8 < iVar5; iVar5 = iVar5 + -2) {
      *puVar6 = puVar6[-2];
      puVar6[1] = puVar6[-1];
      puVar6 = puVar6 + -2;
    }
    put2byte(puVar1 + iVar8,uVar3);
    put2byte(puVar1 + bVar7 + 3,(uint)pPage->nCell);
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
                    /* Unresolved local var: Pgno pgnoOvfl@[???]
                       Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
        uVar3 = get4byte(pCell + info.iOverflow);
        iVar8 = ptrmapPut(pPage->pBt,uVar3,'\x03',pPage->pgno);
        if (iVar8 != 0) {
          return iVar8;
        }
      }
    }
  }
  else {
    if (pTemp != (u8 *)0x0) {
      uVar2 = (uint)nSkip;
      memcpy(pTemp + uVar2,pCell + uVar2,sz - uVar2);
      pCell = pTemp;
      bVar7 = pPage->nOverflow;
    }
    pPage->nOverflow = bVar7 + 1;
    pPage->aOvfl[bVar7].idx = (u16)i;
    pPage->aOvfl[bVar7].pCell = pCell;
    pPage->nFree = 0;
  }
  return 0;
}



