/* FUNCTION sqlite3ApiExit @ 00027bbc */

int sqlite3ApiExit(sqlite3 *db,int rc)

{
  int iVar1;
  undefined4 extraout_EAX;
  
  iVar1 = sqlite3MallocFailed();
  if (iVar1 != 0) {
    mallocHasFailed = 0;
    sqlite3UnixLeaveMutex();
    sqlite3Error(db,7,(char *)0x0,extraout_EAX);
    rc = 7;
  }
  if (db == (sqlite3 *)0x0) {
    return rc & 0xff;
  }
  return db->errMask & rc;
}



