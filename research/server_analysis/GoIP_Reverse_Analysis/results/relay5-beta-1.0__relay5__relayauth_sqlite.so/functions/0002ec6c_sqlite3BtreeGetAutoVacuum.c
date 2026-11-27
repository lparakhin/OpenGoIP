/* FUNCTION sqlite3BtreeGetAutoVacuum @ 0002ec6c */

int sqlite3BtreeGetAutoVacuum(Btree *p)

{
  return (uint)p->pBt->autoVacuum;
}



