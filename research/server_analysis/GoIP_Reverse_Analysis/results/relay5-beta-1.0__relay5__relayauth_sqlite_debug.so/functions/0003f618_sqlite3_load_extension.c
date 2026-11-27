/* FUNCTION sqlite3_load_extension @ 0003f618 */

int sqlite3_load_extension(sqlite3 *db,char *zFile,char *zProc,char **pzErrMsg)

{
  char *pcVar1;
  
  if (pzErrMsg != (char **)0x0) {
    pcVar1 = sqlite3_mprintf("extension loading is disabled");
    *pzErrMsg = pcVar1;
  }
  return 1;
}



