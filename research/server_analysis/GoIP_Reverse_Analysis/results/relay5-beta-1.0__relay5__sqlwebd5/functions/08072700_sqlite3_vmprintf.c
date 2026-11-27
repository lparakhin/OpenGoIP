/* FUNCTION sqlite3_vmprintf @ 08072700 */

/* WARNING: Unknown calling convention */

char * sqlite3_vmprintf(char *zFormat,va_list ap)

{
  char *pcVar1;
  char zBuf [200];
  
  pcVar1 = base_vprintf(realloc,0,zBuf,200,zFormat,ap);
  return pcVar1;
}



