/* FUNCTION pager_playback_one_page @ 0003ffe0 */

int __regparm2 pager_playback_one_page(Pager *pPager,OsFile *jfd,int useCksum)

{
  uint uVar1;
  i64 *piVar2;
  int *piVar3;
  longlong lVar4;
  i64 iVar5;
  int iVar6;
  PgHdr *pPg_00;
  u32 uVar7;
  PgHdr *pPg;
  Pager *pPager_local;
  u32 cksum;
  Pgno pgno;
  u8 aData [32768];
  
                    /* Unresolved local var: int rc@[DW_OP_reg6(ESI)] */
  iVar6 = read32bits(jfd,&pgno);
  if (iVar6 != 0) {
    return iVar6;
  }
  iVar6 = sqlite3OsRead(jfd,aData,pPager->pageSize);
  if (iVar6 != 0) {
    return iVar6;
  }
  iVar6 = pPager->pageSize;
  uVar1 = iVar6 + 4;
  piVar2 = &pPager->journalOff;
  iVar5 = *piVar2;
  *(uint *)piVar2 = (int)*piVar2 + uVar1;
  piVar3 = (int *)((int)&pPager->journalOff + 4);
  *piVar3 = *piVar3 + ((int)uVar1 >> 0x1f) + (uint)CARRY4((uint)iVar5,uVar1);
  if ((pgno == 0) || ((int)(0x40000000 / (longlong)iVar6) + 1U == pgno)) {
    return 0x65;
  }
  if ((uint)pPager->dbSize < pgno) {
    return 0;
  }
  if (useCksum != 0) {
    iVar6 = read32bits(jfd,&cksum);
    if (iVar6 != 0) {
      return iVar6;
    }
    piVar2 = &pPager->journalOff;
    iVar5 = *piVar2;
    *(int *)piVar2 = (int)*piVar2 + 4;
    piVar3 = (int *)((int)&pPager->journalOff + 4);
    *piVar3 = *piVar3 + (uint)(0xfffffffb < (uint)iVar5);
    uVar7 = pager_cksum(pPager,aData);
    if (uVar7 != cksum) {
      return 0x65;
    }
  }
  iVar6 = 0;
  pPg_00 = pager_lookup(pPager,pgno);
  if ((3 < pPager->state) && ((pPg_00 == (PgHdr *)0x0 || (pPg_00->needSync == '\0')))) {
    lVar4 = (ulonglong)(pgno - 1) * (ulonglong)(uint)pPager->pageSize;
    iVar6 = sqlite3OsSeek(pPager->fd,
                          CONCAT44((int)((ulonglong)lVar4 >> 0x20) +
                                   (pgno - 1) * (pPager->pageSize >> 0x1f),(int)lVar4));
    if (iVar6 == 0) {
      iVar6 = sqlite3OsWrite(pPager->fd,aData,pPager->pageSize);
    }
    if (pPg_00 == (PgHdr *)0x0) {
      return iVar6;
    }
    makeClean(pPg_00);
  }
  if (pPg_00 != (PgHdr *)0x0) {
                    /* Unresolved local var: void * pData@[DW_OP_reg3(EBX)] */
    memcpy(pPg_00 + 1,aData,pPager->pageSize);
    if (pPager->xDestructor != (_func_void_void_ptr_int *)0x0) {
      (*pPager->xDestructor)(pPg_00 + 1,pPager->pageSize);
      return iVar6;
    }
  }
  return iVar6;
}



