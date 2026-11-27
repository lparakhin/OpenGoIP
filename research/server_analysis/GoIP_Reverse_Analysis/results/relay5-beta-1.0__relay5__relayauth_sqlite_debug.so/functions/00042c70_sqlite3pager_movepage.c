/* FUNCTION sqlite3pager_movepage @ 00042c70 */

int sqlite3pager_movepage(Pager *pPager,void *pData,Pgno pgno)

{
  PgHdr **ppPVar1;
  PgHdr *pPg;
  int iVar2;
  uint uVar3;
  PgHdr *pPg_00;
  Pgno needSyncPgno;
  void *pNeedSync;
  
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg6(ESI)]
                       Unresolved local var: PgHdr * pPgOld@[DW_OP_reg3(EBX)]
                       Unresolved local var: int h@[DW_OP_reg2(EDX)] */
  pPg_00 = (PgHdr *)((int)pData + -0x38);
  needSyncPgno = 0;
  if (*(char *)((int)pData + -0x11) != '\0') {
    needSyncPgno = *(Pgno *)((int)pData + -0x34);
  }
  unlinkHashChain(pPager,pPg_00);
  pPg = pager_lookup(pPager,pgno);
  if (pPg != (PgHdr *)0x0) {
    unlinkHashChain(pPager,pPg);
    makeClean(pPg);
    if (pPg->needSync != '\0') {
      *(undefined1 *)((int)pData + -0x14) = 1;
      *(undefined1 *)((int)pData + -0x11) = 1;
    }
  }
  *(Pgno *)((int)pData + -0x34) = pgno;
  uVar3 = pPager->nHash - 1U & pgno;
  ppPVar1 = pPager->aHash;
  if (ppPVar1[uVar3] != (PgHdr *)0x0) {
    ppPVar1[uVar3]->pPrevHash = pPg_00;
  }
  *(PgHdr **)((int)pData + -0x30) = ppPVar1[uVar3];
  ppPVar1[uVar3] = pPg_00;
  *(undefined4 *)((int)pData + -0x2c) = 0;
  makeDirty(pPg_00);
  pPager->dirtyCache = '\x01';
  if (needSyncPgno != 0) {
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
    iVar2 = sqlite3pager_get(pPager,needSyncPgno,&pNeedSync);
    if (iVar2 != 0) {
      return iVar2;
    }
    pPager->needSync = '\x01';
    *(undefined1 *)((int)pNeedSync + -0x11) = 1;
    *(undefined1 *)((int)pNeedSync + -0x14) = 1;
    makeDirty((PgHdr *)((int)pNeedSync + -0x38));
    sqlite3pager_unref(pNeedSync);
  }
  return 0;
}



