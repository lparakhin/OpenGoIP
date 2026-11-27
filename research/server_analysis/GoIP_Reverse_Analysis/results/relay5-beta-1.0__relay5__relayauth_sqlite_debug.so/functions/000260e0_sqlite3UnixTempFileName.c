/* FUNCTION sqlite3UnixTempFileName @ 000260e0 */

int sqlite3UnixTempFileName(char *zBuf)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *zDir;
  stat buf;
  
                    /* Unresolved local var: int i@[DW_OP_reg3(EBX)]
                       Unresolved local var: int j@[DW_OP_reg7(EDI)] */
  zDir = ".";
  sqlite3UnixTempFileName::azDirs[0] = sqlite3_temp_directory;
  uVar2 = 0;
  do {
    if (sqlite3UnixTempFileName::azDirs[uVar2] != (char *)0x0) {
      iVar5 = __xstat64(3,sqlite3UnixTempFileName::azDirs[uVar2],(stat64 *)&buf);
      if ((iVar5 == 0) && ((buf.st_mode & 0xf000) == 0x4000)) {
        iVar5 = access(sqlite3UnixTempFileName::azDirs[uVar2],7);
        if (iVar5 == 0) {
          zDir = sqlite3UnixTempFileName::azDirs[uVar2];
          break;
        }
      }
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 5);
  do {
    sprintf(zBuf,"%s/sqlite_",zDir);
    uVar2 = 0xffffffff;
    pcVar4 = zBuf;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    iVar5 = ~uVar2 - 1;
    sqlite3Randomness(0xf,zBuf + iVar5);
    iVar3 = 0xe;
    do {
      zBuf[iVar5] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"
                    [(uint)(byte)zBuf[iVar5] % 0x3e];
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
    zBuf[iVar5] = '\0';
    iVar5 = access(zBuf,0);
    if (iVar5 != 0) {
      return 0;
    }
  } while( true );
}



