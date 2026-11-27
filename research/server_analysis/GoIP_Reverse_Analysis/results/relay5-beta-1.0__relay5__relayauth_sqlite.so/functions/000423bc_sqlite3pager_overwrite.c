/* FUNCTION sqlite3pager_overwrite @ 000423bc */

int sqlite3pager_overwrite(Pager *pPager,Pgno pgno,void *pData)

{
  int iVar1;
  void *pPage;
  
                    /* Unresolved local var: int rc@[DW_OP_reg3(EBX)] */
  iVar1 = sqlite3pager_get(pPager,pgno,&pPage);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = sqlite3pager_write(pPage);
  if (iVar1 == 0) {
    memcpy(pPage,pData,pPager->pageSize);
  }
  sqlite3pager_unref(pPage);
  return iVar1;
}



