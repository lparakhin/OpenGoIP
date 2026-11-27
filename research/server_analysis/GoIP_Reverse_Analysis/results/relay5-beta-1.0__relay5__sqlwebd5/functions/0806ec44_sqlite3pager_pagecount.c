/* FUNCTION sqlite3pager_pagecount @ 0806ec44 */

int32_t sqlite3pager_pagecount(Pager *pPager)

{
  int32_t iVar1;
  uint uVar2;
  longlong lVar3;
  i64 n;
  
  if (-1 < pPager->dbSize) {
    lVar3 = (longlong)pPager->dbSize;
    uVar2 = pPager->pageSize;
    goto LAB_0806ec60;
  }
  iVar1 = sqlite3OsFileSize(&pPager->fd,&n);
  if (iVar1 != 0) {
    pPager->errMask = pPager->errMask | 0x10;
    return 0;
  }
  if ((n._4_4_ < 0) || ((n._4_4_ < 1 && ((uint)n == 0)))) {
    uVar2 = pPager->pageSize;
LAB_0806ed00:
    lVar3 = __divdi3((uint)n,n._4_4_,uVar2,(int)uVar2 >> 0x1f);
  }
  else {
    uVar2 = pPager->pageSize;
    if (((int)uVar2 >> 0x1f < n._4_4_) || (((int)uVar2 >> 0x1f <= n._4_4_ && (uVar2 <= (uint)n))))
    goto LAB_0806ed00;
    lVar3 = 1;
  }
  n._0_4_ = (uint)lVar3;
  if (pPager->state != '\0') {
    pPager->dbSize = (uint)n;
  }
LAB_0806ec60:
  n._0_4_ = (uint)lVar3;
  if (lVar3 == (int)(0x40000000 / (longlong)(int)uVar2)) {
    n._0_4_ = (uint)n + 1;
  }
  return (uint)n;
}



