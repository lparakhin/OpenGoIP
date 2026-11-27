/* FUNCTION sqlite3OsSync @ 08056bd0 */

int32_t sqlite3OsSync(OsFile *id,int32_t dataOnly)

{
  int32_t iVar1;
  int32_t iVar2;
  
  iVar1 = full_fsync(id->h,(uint)id->fullSync,dataOnly);
  iVar2 = 10;
  if (iVar1 == 0) {
    if (-1 < id->dirfd) {
      full_fsync(id->dirfd,(uint)id->fullSync,0);
      close(id->dirfd);
      id->dirfd = -1;
    }
    iVar2 = 0;
  }
  return iVar2;
}



