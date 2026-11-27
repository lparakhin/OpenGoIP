/* FUNCTION zeroPage @ 0002e6f8 */

void __regparm3 zeroPage(MemPage *pPage,int flags)

{
  u8 *puVar1;
  byte bVar2;
  u8 *puVar3;
  BtShared *pBVar4;
  uint uVar5;
  u16 uVar6;
  u8 *__s;
  int hdr;
  BtShared *pBt;
  uchar *data;
  int flags_local;
  
                    /* Unresolved local var: int first@[DW_OP_reg3(EBX)] */
  puVar3 = pPage->aData;
  bVar2 = pPage->hdrOffset;
  uVar5 = (uint)bVar2;
  pBVar4 = pPage->pBt;
  __s = puVar3 + uVar5;
  memset(__s,0,pBVar4->usableSize - uVar5);
  flags_local._0_1_ = (u8)flags;
  *__s = (u8)flags_local;
  puVar1 = puVar3 + uVar5 + 1;
  puVar1[0] = '\0';
  puVar1[1] = '\0';
  puVar1[2] = '\0';
  puVar1[3] = '\0';
  puVar3[uVar5 + 7] = '\0';
  uVar6 = bVar2 + 8 + (((ushort)((uint)flags >> 3) ^ 1) & 1) * 4;
  put2byte(__s + 5,(uint)pBVar4->usableSize);
  pPage->nFree = pBVar4->usableSize - uVar6;
  decodeFlags(pPage,flags);
  pPage->cellOffset = uVar6;
  pPage->hdrOffset = bVar2;
  pPage->nOverflow = '\0';
  pPage->idxShift = '\0';
  pPage->nCell = 0;
  pPage->isInit = '\x01';
  return;
}



