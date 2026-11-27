/* FUNCTION sqlite3UnixDelete @ 00025ffc */

/* WARNING: Unknown calling convention */

int sqlite3UnixDelete(char *zFilename)

{
  unlink(zFilename);
  return 0;
}



