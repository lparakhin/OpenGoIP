/* FUNCTION sqlite3Randomness @ 08056f68 */

void sqlite3Randomness(int32_t N,void *pBuf)

{
  int32_t iVar1;
  int iVar2;
  
                    /* Unresolved local var: uchar * zBuf@[DW_OP_reg7(EDI)] */
  iVar2 = N + -1;
  sqlite3OsEnterMutex();
  if (iVar2 != -1) {
    do {
      iVar2 = iVar2 + -1;
      iVar1 = randomByte();
      *(char *)pBuf = (char)iVar1;
      pBuf = (undefined1 *)((int)pBuf + 1);
    } while (iVar2 != -1);
  }
  sqlite3OsLeaveMutex();
  return;
}



