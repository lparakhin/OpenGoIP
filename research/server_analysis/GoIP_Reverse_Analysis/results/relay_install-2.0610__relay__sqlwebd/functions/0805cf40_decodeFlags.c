/* FUNCTION decodeFlags @ 0805cf40 */

void decodeFlags(MemPage *pPage,int32_t flagByte)

{
  Btree *pBVar1;
  u8 uVar2;
  u16 uVar3;
  uint uVar4;
  
                    /* Unresolved local var: Btree * pBt@[DW_OP_reg3(EBX)] */
  pPage->intKey = (flagByte & 5U) != 0;
  pPage->zeroData = (byte)((uint)flagByte >> 1) & 1;
  uVar4 = (uint)flagByte >> 3 & 1;
  pPage->leaf = (u8)uVar4;
  pPage->childPtrSize = (u8)((uVar4 ^ 1) << 2);
  pBVar1 = pPage->pBt;
  if ((flagByte & 4U) == 0) {
    pPage->leafData = '\0';
    pPage->maxLocal = (u16)pBVar1->maxLocal;
    uVar3 = (u16)pBVar1->minLocal;
  }
  else {
    pPage->leafData = '\x01';
    pPage->maxLocal = (u16)pBVar1->maxLeaf;
    uVar3 = (u16)pBVar1->minLeaf;
  }
  pPage->minLocal = uVar3;
  uVar2 = '\0';
  if ((pPage->zeroData == '\0') && ((pPage->leaf != '\0' || (pPage->leafData == '\0')))) {
    uVar2 = '\x01';
  }
  pPage->hasData = uVar2;
  return;
}



