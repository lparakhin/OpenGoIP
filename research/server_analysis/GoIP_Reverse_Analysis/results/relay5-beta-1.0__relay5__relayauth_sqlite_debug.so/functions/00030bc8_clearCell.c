/* FUNCTION clearCell @ 00030bc8 */

int __regparm3 clearCell(MemPage *pPage,uchar *pCell)

{
  BtShared *pBt;
  MemPage *pPage_00;
  u32 pgno;
  uint uVar1;
  int iVar2;
  MemPage *pOvfl;
  CellInfo info;
  
                    /* Unresolved local var: BtShared * pBt@[DW_OP_reg7(EDI)]
                       Unresolved local var: Pgno ovflPgno@[DW_OP_reg6(ESI)]
                       Unresolved local var: int rc@[DW_OP_reg3(EBX)] */
  pBt = pPage->pBt;
  parseCellPtr(pPage,pCell,&info);
  iVar2 = 0;
  if (info.iOverflow != 0) {
    pgno = get4byte(pCell + info.iOverflow);
    do {
      if (pgno == 0) {
        return 0;
      }
      uVar1 = sqlite3pager_pagecount(pBt->pPager);
      if (uVar1 < pgno) {
        return 0xb;
      }
      iVar2 = getPage(pBt,pgno,&pOvfl);
      pPage_00 = pOvfl;
      if (iVar2 != 0) break;
      pgno = get4byte(pOvfl->aData);
      iVar2 = freePage(pPage_00);
      sqlite3pager_unref(pOvfl->aData);
    } while (iVar2 == 0);
  }
  return iVar2;
}



