/* FUNCTION sqlite3OsOpenDirectory @ 08056484 */

int32_t sqlite3OsOpenDirectory(char *zDirname,OsFile *id)

{
  int32_t iVar1;
  int iVar2;
  
  if (id->isOpen == '\0') {
    iVar1 = 0xe;
  }
  else {
    iVar2 = open64(zDirname,0,0);
    id->dirfd = iVar2;
    iVar1 = (0xffffffffU - (iVar2 >> 0x1f) & 0xfffffff2) + 0xe;
  }
  return iVar1;
}



