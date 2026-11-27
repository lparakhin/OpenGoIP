/* FUNCTION sqlite3BtreeGetAutoVacuum @ 0805db10 */

int32_t sqlite3BtreeGetAutoVacuum(Btree *pBt)

{
  return (uint)pBt->autoVacuum;
}



