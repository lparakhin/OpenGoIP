/* FUNCTION balance_deeper @ 08060d3c */

/* WARNING: Unknown calling convention */

int32_t balance_deeper(MemPage *pPage)

{
  byte bVar1;
  ushort uVar2;
  Btree *pBt_00;
  u8 *puVar3;
  u8 *__dest;
  int32_t iVar4;
  u32 uVar5;
  int iVar6;
  u8 *__src;
  _OvflCell *p_Var7;
  _OvflCell *p_Var8;
  int32_t hdr;
  int32_t usableSize;
  Btree *pBt;
  MemPage *pChild;
  Pgno pgnoChild;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)]
                       Unresolved local var: u8 * data@[DW_OP_reg7(EDI)]
                       Unresolved local var: u8 * cdata@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t brk@[DW_OP_reg6(ESI)] */
  pBt_00 = pPage->pBt;
  iVar4 = allocatePage(pBt_00,&pChild,&pgnoChild,pPage->pgno,'\0');
  if (iVar4 != 0) {
    return iVar4;
  }
  uVar2 = pBt_00->usableSize;
  bVar1 = pPage->hdrOffset;
  puVar3 = pPage->aData;
  __src = puVar3 + bVar1;
  uVar5 = get2byte(__src + 5);
  __dest = pChild->aData;
  memcpy(__dest,__src,((uint)pPage->cellOffset + (uint)pPage->nCell * 2) - (uint)bVar1);
  memcpy(__dest + uVar5,puVar3 + uVar5,uVar2 - uVar5);
  iVar4 = initPage(pChild,pPage);
  if (iVar4 == 0) {
    p_Var7 = pPage->aOvfl;
    p_Var8 = pChild->aOvfl;
    for (iVar6 = (uint)pPage->nOverflow << 1; iVar6 != 0; iVar6 = iVar6 + -1) {
      p_Var8->pCell = p_Var7->pCell;
      p_Var7 = (_OvflCell *)&p_Var7->idx;
      p_Var8 = (_OvflCell *)&p_Var8->idx;
    }
    pChild->nOverflow = pPage->nOverflow;
    if (pChild->nOverflow != '\0') {
      pChild->nFree = 0;
    }
    zeroPage(pPage,*pChild->aData & 0xfffffff7);
    put4byte(pPage->aData + pPage->hdrOffset + 8,pgnoChild);
    if (pBt_00->autoVacuum != '\0') {
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)] */
      iVar4 = ptrmapPut(pBt_00,pChild->pgno,'\x05',pPage->pgno);
      if (iVar4 != 0) goto LAB_08060ea0;
      iVar6 = 0;
      if (pChild->nCell != 0) {
        do {
          iVar4 = ptrmapPutOvfl(pChild,iVar6);
          if (iVar4 != 0) {
            return iVar4;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)(uint)pChild->nCell);
      }
    }
    iVar4 = balance_nonroot(pChild);
  }
LAB_08060ea0:
  releasePage(pChild);
  return iVar4;
}



