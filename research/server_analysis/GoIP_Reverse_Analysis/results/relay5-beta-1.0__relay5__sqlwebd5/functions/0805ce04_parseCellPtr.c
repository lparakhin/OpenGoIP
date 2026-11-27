/* FUNCTION parseCellPtr @ 0805ce04 */

void parseCellPtr(MemPage *pPage,u8 *pCell,CellInfo *pInfo)

{
  int32_t iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int32_t minLocal;
  u32 nPayload;
  
                    /* Unresolved local var: int32_t n@[DW_OP_reg3(EBX)] */
  pInfo->pCell = pCell;
  uVar3 = (uint)pPage->childPtrSize;
  if (pPage->hasData == '\0') {
    nPayload = 0;
  }
  else {
    iVar1 = sqlite3GetVarint32(pCell + uVar3,&nPayload);
    uVar3 = uVar3 + iVar1;
  }
  iVar1 = sqlite3GetVarint(pCell + uVar3,(u64 *)&pInfo->nKey);
  iVar4 = uVar3 + iVar1;
  pInfo->nHeader = (u16)iVar4;
  pInfo->nData = nPayload;
  if (pPage->intKey == '\0') {
    nPayload = nPayload + (int)pInfo->nKey;
  }
  if (pPage->maxLocal < nPayload) {
    uVar2 = (uint)pPage->minLocal;
    uVar3 = uVar2 + (nPayload - uVar2) % (pPage->pBt->usableSize - 4);
    if ((int)(uint)pPage->maxLocal < (int)uVar3) {
      uVar3 = uVar2;
    }
    pInfo->nLocal = (u16)uVar3;
    iVar4 = (uint)pInfo->nLocal + iVar4;
    pInfo->iOverflow = (u16)iVar4;
    iVar4 = iVar4 + 4;
  }
  else {
                    /* Unresolved local var: int32_t nSize@[DW_OP_reg0(EAX)] */
    pInfo->nLocal = (u16)nPayload;
    iVar4 = iVar4 + nPayload;
    pInfo->iOverflow = 0;
    if (iVar4 < 4) {
      iVar4 = 4;
    }
  }
                    /* Unresolved local var: int32_t maxLocal@[???]
                       Unresolved local var: int32_t surplus@[DW_OP_reg0(EAX)] */
  pInfo->nSize = (u16)iVar4;
  return;
}



