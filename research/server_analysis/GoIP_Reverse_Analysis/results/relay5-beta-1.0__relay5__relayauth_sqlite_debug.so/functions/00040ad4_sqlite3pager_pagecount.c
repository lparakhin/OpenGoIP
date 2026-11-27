/* FUNCTION sqlite3pager_pagecount @ 00040ad4 */

int sqlite3pager_pagecount(Pager *pPager)

{
  int rc;
  uint uVar1;
  longlong lVar2;
  i64 n;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
  if (-1 < pPager->dbSize) {
    lVar2 = (longlong)pPager->dbSize;
    uVar1 = pPager->pageSize;
    goto LAB_00040af0;
  }
  rc = sqlite3OsFileSize(pPager->fd,&n);
  if (rc != 0) {
    pager_error(pPager,rc);
    return 0;
  }
  if ((n._4_4_ < 0) || ((n._4_4_ < 1 && ((uint)n == 0)))) {
    uVar1 = pPager->pageSize;
LAB_00040b89:
    lVar2 = __divdi3((uint)n,n._4_4_,uVar1,(int)uVar1 >> 0x1f);
  }
  else {
    uVar1 = pPager->pageSize;
    if (((int)uVar1 >> 0x1f < n._4_4_) || (((int)uVar1 >> 0x1f <= n._4_4_ && (uVar1 <= (uint)n))))
    goto LAB_00040b89;
    lVar2 = 1;
  }
  n._0_4_ = (uint)lVar2;
  if (pPager->state != '\0') {
    pPager->dbSize = (uint)n;
  }
LAB_00040af0:
  n._0_4_ = (uint)lVar2;
  if (lVar2 == (int)(0x40000000 / (longlong)(int)uVar1)) {
    n._0_4_ = (uint)n + 1;
  }
  return (uint)n;
}



