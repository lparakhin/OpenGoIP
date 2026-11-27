/* FUNCTION sqlite3BtreeIsInTrans @ 0003400c */

int sqlite3BtreeIsInTrans(Btree *p)

{
  if ((p == (Btree *)0x0) || (p->inTrans != '\x02')) {
    return 0;
  }
  return 1;
}



