/* FUNCTION writeMasterJournal @ 0806d8d0 */

int32_t writeMasterJournal(Pager *pPager,char *zMaster)

{
  u32 val;
  i64 *piVar1;
  int *piVar2;
  char cVar3;
  i64 iVar4;
  int32_t iVar5;
  uint uVar6;
  OsFile *fd;
  int iVar7;
  u32 val_00;
  char *pcVar8;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t len@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t i@[DW_OP_reg2(EDX)]
                       Unresolved local var: u32 cksum@[DW_OP_reg6(ESI)] */
  val_00 = 0;
  if ((zMaster == (char *)0x0) || (pPager->setMaster != '\0')) {
    iVar5 = 0;
  }
  else {
    pPager->setMaster = '\x01';
    uVar6 = 0xffffffff;
    pcVar8 = zMaster;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar3 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar3 != '\0');
    val = ~uVar6 - 1;
    iVar7 = 0;
    if (0 < (int)val) {
      do {
        pcVar8 = zMaster + iVar7;
        iVar7 = iVar7 + 1;
        val_00 = val_00 + (int)*pcVar8;
      } while (iVar7 < (int)val);
    }
    if ((pPager->fullSync != '\0') && (iVar5 = seekJournalHdr(pPager), iVar5 != 0)) {
      return iVar5;
    }
    uVar6 = ~uVar6 + 0x13;
    piVar1 = &pPager->journalOff;
    iVar4 = *piVar1;
    *(uint *)piVar1 = (int)*piVar1 + uVar6;
    piVar2 = (int *)((int)&pPager->journalOff + 4);
    *piVar2 = *piVar2 + ((int)uVar6 >> 0x1f) + (uint)CARRY4((uint)iVar4,uVar6);
    fd = &pPager->jfd;
    iVar5 = write32bits(fd,(int)(0x40000000 / (longlong)pPager->pageSize) + 1);
    if ((((iVar5 == 0) && (iVar5 = sqlite3OsWrite(fd,zMaster,val), iVar5 == 0)) &&
        (iVar5 = write32bits(fd,val), iVar5 == 0)) && (iVar5 = write32bits(fd,val_00), iVar5 == 0))
    {
      iVar5 = sqlite3OsWrite(fd,aJournalMagic,8);
      pPager->needSync = pPager->noSync == '\0';
    }
  }
  return iVar5;
}



