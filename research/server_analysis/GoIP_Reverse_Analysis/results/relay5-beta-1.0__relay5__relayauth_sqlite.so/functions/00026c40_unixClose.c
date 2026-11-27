/* FUNCTION unixClose @ 00026c40 */

int unixClose(OsFile **pId)

{
  OsFile *id;
  IoMethod *pIVar1;
  _func_void_OsFile_ptr_int *p_Var2;
  
                    /* Unresolved local var: unixFile * id@[DW_OP_reg6(ESI)] */
  id = *pId;
  if (id != (OsFile *)0x0) {
    unixUnlock(id,0);
    if (-1 < (int)id[5].pMethod) {
      close((int)id[5].pMethod);
    }
    id[5].pMethod = (IoMethod *)0xffffffff;
    sqlite3UnixEnterMutex();
    pIVar1 = id[1].pMethod;
    if (pIVar1->xTruncate == (_func_int_OsFile_ptr_i64 *)0x0) {
      close((int)id[3].pMethod);
    }
    else {
                    /* Unresolved local var: int * aNew@[???]
                       Unresolved local var: openCnt * pOpen@[???] */
      p_Var2 = realloc(pIVar1->xSetFullSync,(int)pIVar1->xSync * 4 + 4);
      if (p_Var2 != (_func_void_OsFile_ptr_int *)0x0) {
        pIVar1->xSetFullSync = p_Var2;
        *(IoMethod **)(p_Var2 + (int)pIVar1->xSync * 4) = id[3].pMethod;
        pIVar1->xSync = pIVar1->xSync + 1;
      }
    }
    releaseLockInfo((lockInfo *)id[2].pMethod);
    releaseOpenCnt((openCnt *)id[1].pMethod);
    sqlite3UnixLeaveMutex();
    *(undefined1 *)((int)&id[4].pMethod + 1) = 0;
    sqlite3FreeX(id);
    *pId = (OsFile *)0x0;
  }
  return 0;
}



