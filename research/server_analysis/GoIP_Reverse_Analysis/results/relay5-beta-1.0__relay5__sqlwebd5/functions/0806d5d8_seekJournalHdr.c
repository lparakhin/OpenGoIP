/* FUNCTION seekJournalHdr @ 0806d5d8 */

/* WARNING: Unknown calling convention */

int32_t seekJournalHdr(Pager *pPager)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int32_t iVar4;
  longlong lVar5;
  i64 offset;
  
                    /* Unresolved local var: i64 c@[DW_OP_reg2(EDX)] */
  iVar1 = *(int *)((int)&pPager->journalOff + 4);
  iVar2 = (int)pPager->journalOff;
  lVar5 = 0;
  if (iVar1 != 0 || iVar2 != 0) {
    iVar3 = pPager->sectorSize;
    lVar5 = __divdi3(iVar2 + -1,iVar1 + -1 + (uint)(iVar2 != 0),iVar3,iVar3 >> 0x1f);
    lVar5 = (lVar5 + 1) * (longlong)iVar3;
  }
  pPager->journalOff = lVar5;
  iVar4 = sqlite3OsSeek(&pPager->jfd,lVar5);
  return iVar4;
}



