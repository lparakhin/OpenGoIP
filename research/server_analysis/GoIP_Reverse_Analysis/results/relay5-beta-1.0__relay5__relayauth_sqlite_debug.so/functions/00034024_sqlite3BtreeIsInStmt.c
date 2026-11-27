/* FUNCTION sqlite3BtreeIsInStmt @ 00034024 */

int sqlite3BtreeIsInStmt(Btree *p)

{
  int iVar1;
  
  iVar1 = 0;
  if ((p->pBt != (BtShared *)0x0) && (p->pBt->inStmt != '\0')) {
    iVar1 = 1;
  }
  return iVar1;
}



