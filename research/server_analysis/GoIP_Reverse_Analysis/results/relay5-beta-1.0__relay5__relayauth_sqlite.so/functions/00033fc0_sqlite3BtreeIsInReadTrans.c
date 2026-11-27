/* FUNCTION sqlite3BtreeIsInReadTrans @ 00033fc0 */

int sqlite3BtreeIsInReadTrans(Btree *p)

{
  int iVar1;
  
  iVar1 = 0;
  if ((p != (Btree *)0x0) && (p->inTrans != '\0')) {
    iVar1 = 1;
  }
  return iVar1;
}



