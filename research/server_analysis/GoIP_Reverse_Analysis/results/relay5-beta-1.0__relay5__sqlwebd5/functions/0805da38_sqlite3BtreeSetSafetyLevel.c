/* FUNCTION sqlite3BtreeSetSafetyLevel @ 0805da38 */

int32_t sqlite3BtreeSetSafetyLevel(Btree *pBt,int32_t level)

{
  sqlite3pager_set_safety_level(pBt->pPager,level);
  return 0;
}



