/* FUNCTION sqlite3BtreeGetAutoVacuum @ 0002ecec */

int sqlite3BtreeGetAutoVacuum(Btree *p)

{
  return (uint)p->pBt->autoVacuum;
}



