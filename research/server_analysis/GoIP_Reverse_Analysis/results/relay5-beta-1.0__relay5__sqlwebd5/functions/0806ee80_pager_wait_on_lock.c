/* FUNCTION pager_wait_on_lock @ 0806ee80 */

int32_t pager_wait_on_lock(Pager *pPager,int32_t locktype)

{
  int32_t iVar1;
  int32_t iVar2;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)] */
  iVar2 = 0;
  if ((int)(uint)pPager->state < locktype) {
    do {
      iVar2 = sqlite3OsLock(&pPager->fd,locktype);
      if (iVar2 != 5) break;
      iVar1 = sqlite3InvokeBusyHandler(pPager->pBusyHandler);
    } while (iVar1 != 0);
    if (iVar2 == 0) {
      pPager->state = (u8)locktype;
    }
  }
  return iVar2;
}



