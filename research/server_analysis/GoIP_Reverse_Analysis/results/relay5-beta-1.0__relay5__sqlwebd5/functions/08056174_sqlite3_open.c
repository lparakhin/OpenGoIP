/* FUNCTION sqlite3_open @ 08056174 */

int32_t sqlite3_open(char *zFilename,sqlite3 **ppDb)

{
  int32_t iVar1;
  
  iVar1 = openDatabase(zFilename,ppDb);
  return iVar1;
}



