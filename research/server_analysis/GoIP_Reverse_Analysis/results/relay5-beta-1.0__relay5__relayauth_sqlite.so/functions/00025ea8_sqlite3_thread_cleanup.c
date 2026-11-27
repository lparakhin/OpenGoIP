/* FUNCTION sqlite3_thread_cleanup @ 00025ea8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void sqlite3_thread_cleanup(void)

{
  ThreadData *pTVar1;
  int iVar2;
  
                    /* Unresolved local var: ThreadData * pTd@[DW_OP_reg2(EDX)] */
  pTVar1 = sqlite3UnixThreadSpecificData(0);
  if (pTVar1 != (ThreadData *)0x0) {
    for (iVar2 = 3; iVar2 != 0; iVar2 = iVar2 + -1) {
      pTVar1->dummy = 0;
      pTVar1 = (ThreadData *)&pTVar1->useSharedData;
    }
    sqlite3UnixThreadSpecificData(-1);
  }
  return;
}



