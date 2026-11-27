/* FUNCTION sqlite3OsIsDirWritable @ 080565c4 */

int32_t sqlite3OsIsDirWritable(char *zBuf)

{
  int iVar1;
  uint uVar2;
  stat_conflict1 buf;
  
  uVar2 = 0;
  if (zBuf != (char *)0x0) {
    if (*zBuf == '\0') {
      uVar2 = 0;
    }
    else {
      iVar1 = __xstat64(3,zBuf,(stat64 *)&buf);
      uVar2 = 0;
      if ((iVar1 == 0) && (uVar2 = 0, (buf.st_mode & 0xf000) == 0x4000)) {
        iVar1 = access(zBuf,7);
        uVar2 = (uint)(iVar1 == 0);
      }
    }
  }
  return uVar2;
}



