/* FUNCTION sqlite3BtreeIsInStmt @ 08062854 */

int32_t sqlite3BtreeIsInStmt(Btree *pBt)

{
  int32_t iVar1;
  
  iVar1 = 0;
  if ((pBt != (Btree *)0x0) && (pBt->inStmt != '\0')) {
    iVar1 = 1;
  }
  return iVar1;
}



