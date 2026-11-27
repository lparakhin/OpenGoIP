/* FUNCTION sqlite3ThreadDataReadOnly @ 00027b58 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ThreadData * sqlite3ThreadDataReadOnly(void)

{
  ThreadData *pTVar1;
  
                    /* Unresolved local var: ThreadData * pTd@[DW_OP_reg0(EAX)] */
  pTVar1 = sqlite3UnixThreadSpecificData(0);
  if (pTVar1 == (ThreadData *)0x0) {
    return &sqlite3ThreadDataReadOnly::zeroData;
  }
  return pTVar1;
}



