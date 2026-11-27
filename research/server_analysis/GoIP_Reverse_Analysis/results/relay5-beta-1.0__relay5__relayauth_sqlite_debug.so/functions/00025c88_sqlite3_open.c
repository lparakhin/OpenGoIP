/* FUNCTION sqlite3_open @ 00025c88 */

int sqlite3_open(char *zFilename,sqlite3 **ppDb)

{
  int iVar1;
  
  iVar1 = openDatabase(zFilename,ppDb);
  return iVar1;
}



