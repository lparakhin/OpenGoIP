/* FUNCTION sqlite3OsTempFileName @ 080569a8 */

/* WARNING: Unknown calling convention */

int32_t sqlite3OsTempFileName(char *zBuf)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *zDir;
  stat_conflict1 buf;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t j@[DW_OP_reg3(EBX)] */
  zDir = ".";
  sqlite3OsTempFileName::azDirs[0] = sqlite3_temp_directory;
  uVar3 = 0;
  do {
    if (sqlite3OsTempFileName::azDirs[uVar3] != (char *)0x0) {
      iVar2 = __xstat64(3,sqlite3OsTempFileName::azDirs[uVar3],(stat64 *)&buf);
      if ((iVar2 == 0) && ((buf.st_mode & 0xf000) == 0x4000)) {
        iVar2 = access(sqlite3OsTempFileName::azDirs[uVar3],7);
        if (iVar2 == 0) {
          zDir = sqlite3OsTempFileName::azDirs[uVar3];
          break;
        }
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 5);
  do {
    sprintf(zBuf,"%s/sqlite_",zDir);
    uVar3 = 0xffffffff;
    pcVar5 = zBuf;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iVar2 = ~uVar3 - 1;
    sqlite3Randomness(0xf,zBuf + iVar2);
    iVar4 = 0xe;
    do {
      zBuf[iVar2] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789"
                    [(uint)(byte)zBuf[iVar2] % 0x3e];
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
    zBuf[iVar2] = '\0';
    iVar2 = access(zBuf,0);
    if (iVar2 != 0) {
      return 0;
    }
  } while( true );
}



