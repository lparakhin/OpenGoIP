/* FUNCTION sqlite3_enable_shared_cache @ 00025ee8 */

int sqlite3_enable_shared_cache(int enable)

{
  ThreadData *pTVar1;
  int iVar2;
  
                    /* Unresolved local var: ThreadData * pTd@[DW_OP_reg0(EAX)] */
  pTVar1 = sqlite3ThreadData();
  if (pTVar1 != (ThreadData *)0x0) {
    if ((pTVar1->pBtree != (BtShared *)0x0) && (enable == 0)) {
      return 0x15;
    }
    pTVar1->useSharedData = (u8)enable;
    sqlite3ReleaseThreadData();
  }
  iVar2 = sqlite3ApiExit((sqlite3 *)0x0,0);
  return iVar2;
}



