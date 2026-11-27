/* FUNCTION seekJournalHdr @ 0003fa74 */

int __regparm3 seekJournalHdr(Pager *pPager)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  i64 offset;
  Pager *pPager_local;
  
                    /* Unresolved local var: i64 c@[DW_OP_reg2(EDX); DW_OP_piece: 4;
                       DW_OP_reg3(EBX); DW_OP_piece: 4] */
  iVar3 = *(int *)((int)&pPager->journalOff + 4);
  iVar1 = (int)pPager->journalOff;
  lVar4 = 0;
  if (iVar3 != 0 || iVar1 != 0) {
    iVar2 = pPager->sectorSize;
    lVar4 = __divdi3(iVar1 + -1,iVar3 + -1 + (uint)(iVar1 != 0),iVar2,iVar2 >> 0x1f);
    lVar4 = (lVar4 + 1) * (longlong)iVar2;
  }
  pPager->journalOff = lVar4;
  iVar3 = sqlite3OsSeek(pPager->jfd,lVar4);
  return iVar3;
}



