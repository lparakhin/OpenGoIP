/* FUNCTION sqlite3OsDelete @ 08056750 */

/* WARNING: Unknown calling convention */

int32_t sqlite3OsDelete(char *zFilename)

{
  unlink(zFilename);
  return 0;
}



