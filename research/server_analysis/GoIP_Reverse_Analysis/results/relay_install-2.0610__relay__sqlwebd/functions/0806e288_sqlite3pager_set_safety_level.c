/* FUNCTION sqlite3pager_set_safety_level @ 0806e288 */

void sqlite3pager_set_safety_level(Pager *pPager,int32_t level)

{
  u8 uVar1;
  
  uVar1 = '\0';
  if ((level == 1) || (pPager->tempFile != '\0')) {
    uVar1 = '\x01';
  }
  pPager->noSync = uVar1;
  uVar1 = '\0';
  if ((level == 3) && (pPager->tempFile == '\0')) {
    uVar1 = '\x01';
  }
  pPager->fullSync = uVar1;
  if (pPager->noSync != '\0') {
    pPager->needSync = '\0';
  }
  return;
}



