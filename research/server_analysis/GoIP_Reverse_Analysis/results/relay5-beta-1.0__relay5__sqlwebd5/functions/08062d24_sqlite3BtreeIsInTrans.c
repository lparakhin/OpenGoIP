/* FUNCTION sqlite3BtreeIsInTrans @ 08062d24 */

int32_t sqlite3BtreeIsInTrans(Btree *pBt)

{
  int32_t iVar1;
  
  iVar1 = 0;
  if ((pBt != (Btree *)0x0) && (pBt->inTrans == '\x02')) {
    iVar1 = 1;
  }
  return iVar1;
}



