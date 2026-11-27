/* FUNCTION sqlite3BtreeSetPageSize @ 0002ec34 */

int sqlite3BtreeSetPageSize(Btree *p,int pageSize,int nReserve)

{
  BtShared *pBVar1;
  int iVar2;
  
                    /* Unresolved local var: BtShared * pBt@[DW_OP_reg3(EBX)] */
  pBVar1 = p->pBt;
  iVar2 = 8;
  if (pBVar1->pageSizeFixed == '\0') {
    if (nReserve < 0) {
      nReserve = (uint)pBVar1->pageSize - (uint)pBVar1->usableSize;
    }
    if ((pageSize - 0x200U < 0x7e01) && ((pageSize & pageSize - 1U) == 0)) {
      iVar2 = sqlite3pager_set_pagesize(pBVar1->pPager,pageSize);
      pBVar1->pageSize = (u16)iVar2;
    }
    pBVar1->usableSize = pBVar1->pageSize - (short)nReserve;
    iVar2 = 0;
  }
  return iVar2;
}



