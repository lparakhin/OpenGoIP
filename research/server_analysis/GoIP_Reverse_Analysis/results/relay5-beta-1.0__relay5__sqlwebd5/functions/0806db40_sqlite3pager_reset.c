/* FUNCTION sqlite3pager_reset @ 0806db40 */

int32_t sqlite3pager_reset(Pager *pPager)

{
  if (pPager != (Pager *)0x0) {
    if ((pPager->nRef != 0) || (pPager->memDb != '\0')) {
      return 1;
    }
    pPager->errMask = pPager->errMask & 0xfd;
    pager_reset(pPager);
  }
  return 0;
}



