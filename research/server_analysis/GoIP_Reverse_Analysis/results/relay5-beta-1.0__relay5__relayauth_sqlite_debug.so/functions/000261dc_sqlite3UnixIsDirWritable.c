/* FUNCTION sqlite3UnixIsDirWritable @ 000261dc */

int sqlite3UnixIsDirWritable(char *zBuf)

{
  int iVar1;
  uint uVar2;
  stat buf;
  
  uVar2 = 0;
  if ((zBuf != (char *)0x0) && (*zBuf != '\0')) {
    iVar1 = __xstat64(3,zBuf,(stat64 *)&buf);
    uVar2 = 0;
    if ((iVar1 == 0) && ((buf.st_mode & 0xf000) == 0x4000)) {
      iVar1 = access(zBuf,7);
      uVar2 = (uint)(iVar1 == 0);
    }
  }
  return uVar2;
}



