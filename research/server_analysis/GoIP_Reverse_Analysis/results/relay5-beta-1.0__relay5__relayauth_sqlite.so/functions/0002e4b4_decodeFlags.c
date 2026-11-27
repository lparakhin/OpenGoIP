/* FUNCTION decodeFlags @ 0002e4b4 */

void __regparm3 decodeFlags(MemPage *pPage,int flagByte)

{
  BtShared *pBVar1;
  u8 uVar2;
  u16 uVar3;
  uint uVar4;
  
                    /* Unresolved local var: BtShared * pBt@[DW_OP_reg3(EBX)] */
  pPage->intKey = (flagByte & 5U) != 0;
  pPage->zeroData = (byte)((uint)flagByte >> 1) & 1;
  uVar4 = (uint)flagByte >> 3;
  pPage->leaf = (byte)uVar4 & 1;
  pPage->childPtrSize = -((uVar4 & 1) == 0) & 4;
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
  if ((((uint)flagByte >> 1 & 1) == 0) && (((uVar4 & 1) != 0 || (pPage->leafData == '\0')))) {
    uVar2 = '\x01';
  }
  pPage->hasData = uVar2;
  return;
}



