/* FUNCTION sqlite3OsDelete @ 08056264 */

/* WARNING: Unknown calling convention */

int32_t sqlite3OsDelete(char *zFilename)

{
  unlink(zFilename);
  return 0;
}



