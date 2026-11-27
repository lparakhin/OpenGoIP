/* FUNCTION sqlite3UnixFullPathname @ 00026d80 */

char * sqlite3UnixFullPathname(char *zRelative)

{
  char *__buf;
  char *pcVar1;
  undefined *puVar2;
  undefined4 uVar3;
  char *zFull;
  
  zFull = (char *)0x0;
  if (*zRelative == '/') {
    sqlite3SetString(&zFull,zRelative,0);
  }
  else {
                    /* Unresolved local var: char * zBuf@[DW_OP_reg3(EBX)] */
    __buf = sqlite3Malloc(5000,1);
    if (__buf == (char *)0x0) {
      return (char *)0x0;
    }
    *__buf = '\0';
    uVar3 = 0;
    puVar2 = &DAT_0005d2cb;
    pcVar1 = getcwd(__buf,5000);
    sqlite3SetString(&zFull,pcVar1,puVar2,zRelative,uVar3);
    sqlite3FreeX(__buf);
  }
  return zFull;
}



