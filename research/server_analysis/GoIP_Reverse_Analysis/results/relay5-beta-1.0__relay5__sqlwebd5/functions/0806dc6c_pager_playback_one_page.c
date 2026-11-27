/* FUNCTION pager_playback_one_page @ 0806dc6c */

int32_t pager_playback_one_page(Pager *pPager,OsFile *jfd,int32_t useCksum)

{
  uint uVar1;
  i64 *piVar2;
  int *piVar3;
  int iVar4;
  longlong lVar5;
  i64 iVar6;
  int32_t iVar7;
  u32 uVar8;
  PgHdr *pPVar9;
  PgHdr *pPg;
  u32 cksum;
  Pgno pgno;
  u8 aData [32768];
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)] */
  iVar7 = read32bits(jfd,&pgno);
  if (iVar7 != 0) {
    return iVar7;
  }
  iVar7 = sqlite3OsRead(jfd,aData,pPager->pageSize);
  if (iVar7 != 0) {
    return iVar7;
  }
  iVar4 = pPager->pageSize;
  uVar1 = iVar4 + 4;
  piVar2 = &pPager->journalOff;
  iVar6 = *piVar2;
  *(uint *)piVar2 = (int)*piVar2 + uVar1;
  piVar3 = (int *)((int)&pPager->journalOff + 4);
  *piVar3 = *piVar3 + ((int)uVar1 >> 0x1f) + (uint)CARRY4((uint)iVar6,uVar1);
  if ((pgno == 0) || (pgno == (int)(0x40000000 / (longlong)iVar4) + 1U)) {
    return 0x65;
  }
  if ((uint)pPager->dbSize < pgno) {
    return 0;
  }
  if (useCksum != 0) {
    iVar7 = read32bits(jfd,&cksum);
    if (iVar7 != 0) {
      return iVar7;
    }
    piVar2 = &pPager->journalOff;
    iVar6 = *piVar2;
    *(int *)piVar2 = (int)*piVar2 + 4;
    piVar3 = (int *)((int)&pPager->journalOff + 4);
    *piVar3 = *piVar3 + (uint)(0xfffffffb < (uint)iVar6);
    uVar8 = pager_cksum(pPager,pgno,(char *)aData);
    if (uVar8 != cksum) {
      return 0x65;
    }
  }
  iVar7 = 0;
  pPVar9 = pager_lookup(pPager,pgno);
  if ((3 < pPager->state) && ((pPVar9 == (PgHdr *)0x0 || (pPVar9->needSync == '\0')))) {
    lVar5 = (ulonglong)(pgno - 1) * (ulonglong)(uint)pPager->pageSize;
    iVar7 = sqlite3OsSeek(&pPager->fd,
                          CONCAT44((int)((ulonglong)lVar5 >> 0x20) +
                                   (pgno - 1) * (pPager->pageSize >> 0x1f),(int)lVar5));
    if (iVar7 == 0) {
      iVar7 = sqlite3OsWrite(&pPager->fd,aData,pPager->pageSize);
    }
    if (pPVar9 == (PgHdr *)0x0) {
      return iVar7;
    }
    pPVar9->dirty = '\0';
  }
  if (pPVar9 != (PgHdr *)0x0) {
                    /* Unresolved local var: void * pData@[DW_OP_reg6(ESI)] */
    memcpy(pPVar9 + 1,aData,pPager->pageSize);
    if (pPager->xDestructor != (_func_void_void_ptr_int32_t *)0x0) {
      (*pPager->xDestructor)(pPVar9 + 1,pPager->pageSize);
    }
  }
  return iVar7;
}



