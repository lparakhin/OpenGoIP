/* FUNCTION sqlite3BtreeLockTable @ 0003437c */

/* WARNING: Unknown calling convention */

int sqlite3BtreeLockTable(Btree *p,int iTab,u8 isWriteLock)

{
  u8 eLock;
  int iVar1;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: u8 lockType@[DW_OP_reg0(EAX)] */
  eLock = '\x02' - (isWriteLock == '\0');
  iVar1 = queryTableLock(p,iTab,eLock);
  if (iVar1 == 0) {
    iVar1 = lockTable(p,iTab,eLock);
    return iVar1;
  }
  return iVar1;
}



