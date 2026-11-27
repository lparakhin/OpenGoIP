/* FUNCTION zeroPage @ 0805d690 */

void zeroPage(MemPage *pPage,int32_t flags)

{
  byte bVar1;
  u8 *puVar2;
  Btree *pBVar3;
  u8 *__s;
  uint uVar4;
  int32_t first;
  Btree *pBt;
  uchar *data;
  
                    /* Unresolved local var: int32_t hdr@[DW_OP_reg7(EDI)] */
  puVar2 = pPage->aData;
  pBVar3 = pPage->pBt;
  bVar1 = pPage->hdrOffset;
  uVar4 = (uint)bVar1;
                    /* Unresolved local var: void * __s@[DW_OP_reg3(EBX)] */
  __s = puVar2 + uVar4;
  memset(__s,0,pBVar3->usableSize - uVar4);
  *__s = (u8)flags;
  first._0_2_ = bVar1 + 8;
  if ((flags & 8U) == 0) {
    first._0_2_ = bVar1 + 0xc;
  }
                    /* Unresolved local var: void * __s@[???]
                       Unresolved local var: anon_union_4_3_97b55c25 * __u@[???]
                       Unresolved local var: __uint8_t __c@[???] */
  __s[1] = '\0';
  __s[2] = '\0';
  __s[3] = '\0';
  __s[4] = '\0';
  puVar2[uVar4 + 7] = '\0';
  put2byte(__s + 5,(uint)pBVar3->usableSize);
  pPage->nFree = pBVar3->usableSize - (u16)first;
  decodeFlags(pPage,flags);
  pPage->hdrOffset = bVar1;
  pPage->cellOffset = (u16)first;
  pPage->nOverflow = '\0';
  pPage->idxShift = '\0';
  pPage->nCell = 0;
  pPage->isInit = '\x01';
  return;
}



