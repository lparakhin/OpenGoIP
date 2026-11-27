/* FUNCTION sqlite3BtreeClearTable @ 00032fbc */

int sqlite3BtreeClearTable(Btree *p,int iTable)

{
  BtShared *pBt;
  int iVar1;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: BtShared * pBt@[DW_OP_reg3(EBX)] */
  pBt = p->pBt;
  if (p->inTrans == '\x02') {
    iVar1 = checkReadLocks(p,iTable,(BtCursor *)0x0);
    if (iVar1 == 0) {
      iVar1 = saveAllCursors(pBt,iTable,(BtCursor *)0x0);
      if (iVar1 == 0) {
        iVar1 = clearDatabasePage(pBt,iTable,(MemPage *)0x0,0);
        return iVar1;
      }
    }
  }
  else {
    iVar1 = (-(uint)(pBt->readOnly == '\0') & 0xfffffff9) + 8;
  }
  return iVar1;
}



