/* FUNCTION sqlite3pager_stmt_begin @ 00041d90 */

int sqlite3pager_stmt_begin(Pager *pPager)

{
  undefined4 uVar1;
  u32 uVar2;
  u8 *puVar3;
  int iVar4;
  char zTemp [200];
  
                    /* Unresolved local var: int rc@[DW_OP_reg6(ESI)] */
  if (pPager->memDb == '\0') {
    if (pPager->journalOpen == '\0') {
      pPager->stmtAutoopen = '\x01';
    }
    else {
      iVar4 = pPager->dbSize;
      if (iVar4 < 0) {
        iVar4 = iVar4 + 7;
      }
      puVar3 = sqlite3Malloc((iVar4 >> 3) + 1,1);
      pPager->aInStmt = puVar3;
      if (puVar3 == (u8 *)0x0) {
        return 7;
      }
      *(int *)&pPager->stmtJSize = (int)pPager->journalOff;
      uVar1 = *(undefined4 *)((int)&pPager->journalOff + 4);
      pPager->stmtSize = pPager->dbSize;
      uVar2 = pPager->cksumInit;
      *(undefined4 *)((int)&pPager->stmtJSize + 4) = uVar1;
      *(undefined4 *)&pPager->stmtHdrOff = 0;
      *(undefined4 *)((int)&pPager->stmtHdrOff + 4) = 0;
      *(u32 *)&pPager->stmtCksum = uVar2;
      *(undefined4 *)((int)&pPager->stmtCksum + 4) = 0;
      if (pPager->stmtOpen == '\0') {
        iVar4 = sqlite3pager_opentemp(zTemp,&pPager->stfd);
        if (iVar4 != 0) {
          if (pPager->aInStmt == (u8 *)0x0) {
            return iVar4;
          }
          sqlite3FreeX(pPager->aInStmt);
          pPager->aInStmt = (u8 *)0x0;
          return iVar4;
        }
        pPager->stmtOpen = '\x01';
        pPager->stmtNRec = 0;
        pPager->stmtInUse = '\x01';
      }
      else {
        pPager->stmtInUse = '\x01';
      }
    }
  }
  else {
    pPager->stmtInUse = '\x01';
    pPager->stmtSize = pPager->dbSize;
  }
  return 0;
}



