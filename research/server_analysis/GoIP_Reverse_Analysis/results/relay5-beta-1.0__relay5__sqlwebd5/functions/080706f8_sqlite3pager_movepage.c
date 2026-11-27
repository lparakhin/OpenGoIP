/* FUNCTION sqlite3pager_movepage @ 080706f8 */

int32_t sqlite3pager_movepage(Pager *pPager,void *pData,Pgno pgno)

{
  PgHdr *pPVar1;
  int32_t iVar2;
  uint uVar3;
  PgHdr *pPg;
  Pgno needSyncPgno;
  void *pNeedSync;
  
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg3(EBX)]
                       Unresolved local var: PgHdr * pPgOld@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t h@[DW_OP_reg2(EDX)] */
  pPg = (PgHdr *)((int)pData + -0x30);
  needSyncPgno = 0;
  if (*(char *)((int)pData + -9) != '\0') {
    needSyncPgno = *(Pgno *)((int)pData + -0x2c);
  }
  unlinkHashChain(pPager,pPg);
  pPVar1 = pager_lookup(pPager,pgno);
  if (pPVar1 != (PgHdr *)0x0) {
    unlinkHashChain(pPager,pPVar1);
    pPVar1->dirty = '\0';
    if (pPVar1->needSync != '\0') {
      *(undefined1 *)((int)pData + -0xc) = 1;
      *(undefined1 *)((int)pData + -9) = 1;
    }
  }
  uVar3 = pgno & 0x7ff;
  *(Pgno *)((int)pData + -0x2c) = pgno;
  pPVar1 = (PgHdr *)0x0;
  if (pPager->aHash[uVar3] != (PgHdr *)0x0) {
    pPager->aHash[uVar3]->pPrevHash = pPg;
    pPVar1 = pPager->aHash[uVar3];
  }
  *(PgHdr **)((int)pData + -0x28) = pPVar1;
  pPager->aHash[uVar3] = pPg;
  *(undefined1 *)((int)pData + -10) = 1;
  *(undefined4 *)((int)pData + -0x24) = 0;
  pPager->dirtyCache = '\x01';
  if (needSyncPgno != 0) {
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
    iVar2 = sqlite3pager_get(pPager,needSyncPgno,&pNeedSync);
    if (iVar2 != 0) {
      return iVar2;
    }
    pPager->needSync = '\x01';
    *(undefined1 *)((int)pNeedSync + -9) = 1;
    *(undefined1 *)((int)pNeedSync + -0xc) = 1;
    *(undefined1 *)((int)pNeedSync + -10) = 1;
    sqlite3pager_unref(pNeedSync);
  }
  return 0;
}



