/* FUNCTION sqlite3BtreeGetPageSize @ 0805d5e0 */

int32_t sqlite3BtreeGetPageSize(Btree *pBt)

{
  return (uint)pBt->pageSize;
}



