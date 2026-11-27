/* FUNCTION sqlite3BtreeGetAutoVacuum @ 0805d624 */

int32_t sqlite3BtreeGetAutoVacuum(Btree *pBt)

{
  return (uint)pBt->autoVacuum;
}



