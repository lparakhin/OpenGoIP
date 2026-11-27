/* FUNCTION sqlite3BtreeSetAutoVacuum @ 0805daec */

int32_t sqlite3BtreeSetAutoVacuum(Btree *pBt,int32_t autoVacuum)

{
  int32_t iVar1;
  
  if (pBt->pageSizeFixed == '\0') {
    pBt->autoVacuum = autoVacuum != 0;
    iVar1 = 0;
  }
  else {
    iVar1 = 8;
  }
  return iVar1;
}



