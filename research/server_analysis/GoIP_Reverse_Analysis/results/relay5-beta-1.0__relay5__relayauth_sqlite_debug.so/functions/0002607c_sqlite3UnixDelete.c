/* FUNCTION sqlite3UnixDelete @ 0002607c */

/* WARNING: Unknown calling convention */

int sqlite3UnixDelete(char *zFilename)

{
  unlink(zFilename);
  return 0;
}



