/* FUNCTION sqlite3pager_overwrite @ 0806fe38 */

int32_t sqlite3pager_overwrite(Pager *pPager,Pgno pgno,void *pData)

{
  int32_t iVar1;
  void *pPage;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)] */
  iVar1 = sqlite3pager_get(pPager,pgno,&pPage);
  if (iVar1 == 0) {
    iVar1 = sqlite3pager_write(pPage);
    if (iVar1 == 0) {
      memcpy(pPage,pData,pPager->pageSize);
    }
    sqlite3pager_unref(pPage);
  }
  return iVar1;
}



