/* FUNCTION sqlite3OsClose @ 08056c78 */

int32_t sqlite3OsClose(OsFile *id)

{
  openCnt *poVar1;
  int32_t *piVar2;
  
  if (id->isOpen != '\0') {
    sqlite3OsUnlock(id,0);
    if (-1 < id->dirfd) {
      close(id->dirfd);
    }
    id->dirfd = -1;
    sqlite3OsEnterMutex();
    poVar1 = id->pOpen;
    if (poVar1->nLock == 0) {
      close(id->h);
    }
    else {
                    /* Unresolved local var: int32_t * aNew@[DW_OP_reg1(ECX)]
                       Unresolved local var: openCnt * pOpen@[???] */
      piVar2 = sqlite3Realloc(poVar1->aPending,poVar1->nPending * 4 + 4);
      if (piVar2 != (int32_t *)0x0) {
        poVar1->aPending = piVar2;
        piVar2[poVar1->nPending] = id->h;
        poVar1->nPending = poVar1->nPending + 1;
      }
    }
    releaseLockInfo(id->pLock);
    releaseOpenCnt(id->pOpen);
    sqlite3OsLeaveMutex();
    id->isOpen = '\0';
  }
  return 0;
}



