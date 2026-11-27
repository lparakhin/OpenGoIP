/* FUNCTION sqlite3ThreadData @ 00027c2c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ThreadData * sqlite3ThreadData(void)

{
  ThreadData *pTVar1;
  
                    /* Unresolved local var: ThreadData * p@[DW_OP_reg3(EBX)] */
  pTVar1 = sqlite3UnixThreadSpecificData(1);
  if (pTVar1 == (ThreadData *)0x0) {
    sqlite3FailedMalloc();
  }
  return pTVar1;
}



