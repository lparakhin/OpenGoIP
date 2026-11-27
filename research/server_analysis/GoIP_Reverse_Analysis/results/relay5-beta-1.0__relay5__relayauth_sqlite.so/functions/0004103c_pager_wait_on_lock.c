/* FUNCTION pager_wait_on_lock @ 0004103c */

int __regparm3 pager_wait_on_lock(Pager *pPager,int locktype)

{
  int iVar1;
  int iVar2;
  
                    /* Unresolved local var: int rc@[DW_OP_reg7(EDI)] */
  iVar2 = 0;
  if ((int)(uint)pPager->state < locktype) {
    do {
      iVar2 = sqlite3OsLock(pPager->fd,locktype);
      if (iVar2 != 5) {
        if (iVar2 == 0) {
          pPager->state = (u8)locktype;
          return 0;
        }
        return iVar2;
      }
      iVar1 = sqlite3InvokeBusyHandler(pPager->pBusyHandler);
      iVar2 = 5;
    } while (iVar1 != 0);
  }
  return iVar2;
}



