/* FUNCTION sqlite3pager_set_safety_level @ 0004064c */

void sqlite3pager_set_safety_level(Pager *pPager,int level,int full_fsync)

{
  bool bVar1;
  u8 uVar2;
  
  bVar1 = false;
  if ((level == 1) || (pPager->tempFile != '\0')) {
    bVar1 = true;
    pPager->noSync = '\x01';
  }
  else {
    pPager->noSync = '\0';
  }
  uVar2 = '\0';
  if ((level == 3) && (uVar2 = '\0', pPager->tempFile == '\0')) {
    uVar2 = '\x01';
  }
  pPager->fullSync = uVar2;
  pPager->full_fsync = (u8)full_fsync;
  if (bVar1) {
    pPager->needSync = '\0';
  }
  return;
}



