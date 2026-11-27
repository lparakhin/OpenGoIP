/* FUNCTION sqlite3BtreeGetPageSize @ 0805dacc */

int32_t sqlite3BtreeGetPageSize(Btree *pBt)

{
  return (uint)pBt->pageSize;
}



