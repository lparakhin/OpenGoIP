/* FUNCTION parseCellPtr @ 0002e070 */

void __regparm2 parseCellPtr(MemPage *pPage,u8 *pCell,CellInfo *pInfo)

{
  int iVar1;
  u8 uVar2;
  ushort uVar3;
  u16 uVar4;
  int iVar5;
  uint uVar6;
  int minLocal;
  MemPage *pPage_local;
  u32 x;
  u32 nPayload;
  
                    /* Unresolved local var: int n@[DW_OP_reg3(EBX)] */
  pInfo->pCell = pCell;
  uVar6 = (uint)pPage->childPtrSize;
  if (pPage->hasData == '\0') {
    nPayload = 0;
    pInfo->nData = 0;
    uVar2 = pPage->intKey;
  }
  else {
    nPayload = (u32)pCell[uVar6];
    if (nPayload < 0x80) {
      uVar6 = uVar6 + 1;
    }
    else {
      iVar5 = sqlite3GetVarint32(pCell + uVar6,&nPayload);
      uVar6 = iVar5 + uVar6;
    }
    pInfo->nData = nPayload;
    uVar2 = pPage->intKey;
  }
  if (uVar2 == '\0') {
    x = (u32)pCell[uVar6];
    if (x < 0x80) {
      iVar5 = uVar6 + 1;
    }
    else {
      iVar5 = sqlite3GetVarint32(pCell + uVar6,&x);
      iVar5 = iVar5 + uVar6;
    }
    nPayload = nPayload + x;
    pInfo->nHeader = (u16)iVar5;
    *(u32 *)&pInfo->nKey = x;
    *(undefined4 *)((int)&pInfo->nKey + 4) = 0;
    uVar6 = (uint)pPage->maxLocal;
    if (nPayload <= uVar6) goto LAB_0002e1a0;
  }
  else {
    iVar5 = sqlite3GetVarint(pCell + uVar6,(u64 *)&pInfo->nKey);
    iVar5 = uVar6 + iVar5;
    pInfo->nHeader = (u16)iVar5;
    uVar6 = (uint)pPage->maxLocal;
    if (nPayload <= uVar6) {
LAB_0002e1a0:
                    /* Unresolved local var: int nSize@[DW_OP_reg0(EAX)] */
      pInfo->nLocal = (u16)nPayload;
      pInfo->iOverflow = 0;
      iVar5 = nPayload + iVar5;
      if (iVar5 < 4) {
        iVar5 = 4;
      }
      pInfo->nSize = (u16)iVar5;
      return;
    }
  }
                    /* Unresolved local var: int maxLocal@[???]
                       Unresolved local var: int surplus@[DW_OP_reg0(EAX)] */
  uVar3 = pPage->minLocal;
  iVar1 = (nPayload - uVar3) % (pPage->pBt->usableSize - 4) + (uint)uVar3;
  if ((int)uVar6 < iVar1) {
    pInfo->nLocal = uVar3;
  }
  else {
    pInfo->nLocal = (u16)iVar1;
  }
  uVar4 = pInfo->nLocal + (short)iVar5;
  pInfo->iOverflow = uVar4;
  pInfo->nSize = uVar4 + 4;
  return;
}



